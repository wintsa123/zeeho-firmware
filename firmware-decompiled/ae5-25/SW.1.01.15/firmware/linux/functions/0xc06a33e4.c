// 功能：处理 RTM_NEWADDRLABEL/DELADDRLABEL：解析属性、分配或查找规则对象，添加至规则链或从链表删除并 RCU 释放。
// 名称：ip6addrlbl_newdel
// 地址：0xc06a33e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ip6addrlbl_newdel(undefined4 param_1,uint *param_2)

{
  size_t __n;
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if (0x1b < *param_2) {
    uVar5 = nla_parse(auStack_3c,2,param_2 + 7,*param_2 - 0x1c,&DAT_c06fbc40);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if ((char)param_2[4] == '\n') {
      bVar1 = *(byte *)((int)param_2 + 0x12);
      uVar5 = (uint)bVar1;
      if ((((uVar5 < 0x81) && (iStack_38 != 0)) && (iStack_34 != 0)) &&
         (iVar8 = *(int *)(iStack_34 + 4), iVar8 != -1)) {
        if ((short)param_2[1] == 0x48) {
          uVar9 = 0;
          if (param_2[5] != 0) {
            iVar6 = __dev_get_by_index(&DAT_c082e2c8,param_2[5]);
            if (iVar6 == 0) {
              return 0xffffffea;
            }
            uVar5 = (uint)*(byte *)((int)param_2 + 0x12);
            uVar9 = param_2[5];
          }
          uVar2 = *(ushort *)((int)param_2 + 6);
          uVar5 = ip6addrlbl_alloc_constprop_0((void *)(iStack_38 + 4),uVar5,uVar9,iVar8);
          if (0xfffff000 < uVar5) {
            return uVar5;
          }
          uVar9 = __ip6addrlbl_add(uVar5,uVar2 & 0x100);
          if (uVar9 == 0) {
            return 0;
          }
          kfree(uVar5);
          return uVar9;
        }
        if ((short)param_2[1] != 0x49) {
          return 0xffffffa1;
        }
        uVar9 = param_2[5];
        __memzero(&iStack_30,0x10);
        __n = (int)uVar5 >> 3;
        mmiocpy(&iStack_30,(void *)(iStack_38 + 4),__n);
        iVar8 = _DAT_c084ec08;
        if ((bVar1 & 7) != 0) {
          *(byte *)((int)&iStack_30 + __n) =
               *(byte *)(iStack_38 + __n + 4) & (byte)(0xff00 >> (uVar5 & 7));
        }
        do {
          if ((iVar8 == 0) || (piVar4 = (int *)(iVar8 + -0x20), piVar4 == (int *)0x0)) {
            return 0xfffffffd;
          }
          iVar8 = piVar4[8];
        } while (((uVar5 != piVar4[4]) || (uVar9 != piVar4[5])) ||
                ((iStack_28 != piVar4[2] || (iStack_30 != *piVar4 || iStack_2c != piVar4[1])) ||
                 piVar4[3] != iStack_24));
        piVar7 = (int *)piVar4[9];
        *piVar7 = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 4) = piVar7;
        }
        piVar4[9] = 0x200;
        piVar7 = piVar4 + 10;
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          iVar8 = *piVar7;
          bVar3 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar3);
        *piVar7 = iVar8 + -1;
        if (iVar8 + -1 == 0) {
          call_rcu_sched(piVar4 + 0xb,0xc06a30c9);
          return 0;
        }
        return 0;
      }
    }
  }
  return 0xffffffea;
}
