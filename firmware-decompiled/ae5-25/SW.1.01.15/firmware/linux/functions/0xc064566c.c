// 功能：从 netlink 校验并构造 ematch 树：解析 TCA_EMATCH_TREE_HDR/LIST，核对每个 match 的序号/长度/对齐，按 kind 查找或 __request_module('ematch-kind-%u') 加载模块，拷贝并 kmemdup 数据，非法树走销毁回滚并返回 -EINVAL。
// 名称：tcf_em_tree_validate
// 地址：0xc064566c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_em_tree_validate(undefined4 param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  int iStack_44;
  undefined1 auStack_34 [4];
  int iStack_30;
  ushort *puStack_2c;

  __memzero(param_3,8);
  iVar2 = 0;
  if ((param_2 != (ushort *)0x0) &&
     (iVar2 = nla_parse(auStack_34,2,param_2 + 2,*param_2 - 4,&DAT_c06f8f58), -1 < iVar2)) {
    if (iStack_30 != 0 && puStack_2c != (ushort *)0x0) {
      *param_3 = *(undefined4 *)(iStack_30 + 4);
      uVar1 = *puStack_2c;
      iVar2 = __kmalloc((uint)*(ushort *)(iStack_30 + 4) * 0x14,0x24080c0);
      iStack_44 = uVar1 - 4;
      param_3[1] = iVar2;
      if (iVar2 != 0) {
        if (iStack_44 < 4) {
          uVar9 = 0;
        }
        else {
          puVar7 = puStack_2c + 2;
          uVar6 = 0;
          while ((uVar3 = (uint)*puVar7, uVar9 = uVar6, 3 < uVar3 && ((int)uVar3 <= iStack_44))) {
            uVar9 = uVar6 + 1;
            if ((puVar7[1] != uVar9) ||
               (((int)(uint)*(ushort *)(iStack_30 + 4) <= (int)uVar6 || ((int)(uVar3 - 4) < 8))))
            goto LAB_c06456f6;
            iVar2 = param_3[1];
            uVar3 = uVar3 - 0xc;
            piVar5 = (int *)(uVar9 * 0x14 + -0x14 + iVar2);
            if ((puVar7[4] & 3) == 3) goto LAB_c06456f8;
            if (puVar7[3] == 0) {
              if ((uVar3 < 4) ||
                 (uVar3 = *(uint *)(puVar7 + 6),
                 uVar3 <= uVar6 || *(ushort *)(iStack_30 + 4) <= uVar3)) goto LAB_c06456f8;
              piVar5[1] = uVar3;
            }
            else {
              iVar2 = tcf_em_lookup(puVar7[3]);
              *piVar5 = iVar2;
              if (iVar2 == 0) {
                __rtnl_unlock();
                __request_module(1,"ematch-kind-%u",puVar7[3]);
                rtnl_lock();
                iVar2 = tcf_em_lookup(puVar7[3]);
                *piVar5 = iVar2;
                if (iVar2 == 0) {
                  iVar2 = param_3[1];
                  iVar8 = -2;
                }
                else {
                  iVar8 = -0xb;
                  module_put(*(undefined4 *)(iVar2 + 0x18));
                  *piVar5 = 0;
                  iVar2 = param_3[1];
                }
                goto LAB_c06456fc;
              }
              iVar4 = *(int *)(iVar2 + 4);
              iVar8 = 0;
              if (iVar4 != 0) {
                iVar8 = uVar3 - iVar4;
              }
              if (iVar8 < 0 != (iVar4 != 0 && SBORROW4(uVar3,iVar4))) goto LAB_c06456f6;
              if (*(code **)(iVar2 + 8) == (code *)0x0) {
                if (0 < (int)uVar3) {
                  if ((int)((uint)puVar7[4] << 0x1c) < 0) {
                    if (uVar3 < 4) goto LAB_c06456f6;
                    piVar5[1] = *(int *)(puVar7 + 6);
                  }
                  else {
                    iVar2 = kmemdup(puVar7 + 6,uVar3,0x24000c0);
                    if (iVar2 == 0) {
                      iVar2 = param_3[1];
                      iVar8 = -0x69;
                      goto LAB_c06456fc;
                    }
                    piVar5[1] = iVar2;
                  }
                  piVar5[2] = uVar3;
                }
              }
              else {
                if ((int)((uint)puVar7[4] << 0x1c) < 0) goto LAB_c06456f6;
                iVar8 = (**(code **)(iVar2 + 8))(&DAT_c082e2c8,puVar7 + 6,uVar3);
                if (iVar8 < 0) {
                  iVar2 = param_3[1];
                  goto LAB_c06456fc;
                }
              }
            }
            *(ushort *)(piVar5 + 3) = puVar7[2];
            uVar1 = puVar7[4];
            piVar5[4] = (int)&DAT_c082e2c8;
            *(ushort *)((int)piVar5 + 0xe) = uVar1;
            uVar6 = *puVar7 + 3 & 0xfffffffc;
            iStack_44 = iStack_44 - uVar6;
            puVar7 = (ushort *)((int)puVar7 + uVar6);
            uVar6 = uVar9;
            if (iStack_44 < 4) break;
          }
        }
        if (uVar9 == *(ushort *)(iStack_30 + 4)) {
          return 0;
        }
LAB_c06456f6:
        iVar2 = param_3[1];
LAB_c06456f8:
        iVar8 = -0x16;
LAB_c06456fc:
        if (iVar2 == 0) {
          return iVar8;
        }
        tcf_em_tree_destroy_part_0(param_3);
        return iVar8;
      }
    }
    iVar2 = -0x16;
  }
  return iVar2;
}
