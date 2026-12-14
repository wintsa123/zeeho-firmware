// 功能：导出 ematch 树到 netlink：写 TCA_EMATCH_TREE_HDR 与 LIST 外框，逐个 match 写 8 字节头部（kind/flags/off/align）及数据，有 ops->dump 回调时调用，否则直接 nla_put_nohdr 原始 data。
// 名称：tcf_em_tree_dump
// 地址：0xc0645418
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcf_em_tree_dump(int param_1,ushort *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  uint uStack_2c;

  psVar7 = *(short **)(param_1 + 0x9c);
  iVar2 = nla_put(param_1,param_3,0);
  if ((psVar7 != (short *)0x0 && -1 < iVar2) && (iVar2 = nla_put(param_1,1,4,param_2), iVar2 == 0))
  {
    psVar6 = *(short **)(param_1 + 0x9c);
    iVar2 = nla_put(param_1,2,0,0);
    if (psVar6 != (short *)0x0 && -1 < iVar2) {
      psVar11 = *(short **)(param_1 + 0x9c);
      if (*param_2 != 0) {
        iVar2 = 0;
        do {
          iVar10 = *(int *)(param_2 + 2);
          iVar9 = iVar2 * 0x14;
          iVar8 = iVar10 + iVar9;
          uVar1 = 0;
          if (*(undefined2 **)(iVar10 + iVar9) != (undefined2 *)0x0) {
            uVar1 = **(undefined2 **)(iVar10 + iVar9);
          }
          iVar2 = iVar2 + 1;
          _uStack_30 = CONCAT22(uVar1,*(undefined2 *)(iVar8 + 0xc));
          uStack_2c = (uint)*(ushort *)(iVar8 + 0xe);
          iVar3 = nla_put(param_1,iVar2,8,&uStack_30);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          if (*(int *)(iVar10 + iVar9) == 0) {
LAB_c06454e8:
            uStack_34 = *(undefined4 *)(iVar8 + 4);
            nla_put_nohdr(param_1,4,&uStack_34);
          }
          else {
            pcVar4 = *(code **)(*(int *)(iVar10 + iVar9) + 0x14);
            if (pcVar4 == (code *)0x0) {
              if ((int)((uint)*(ushort *)(iVar8 + 0xe) << 0x1c) < 0) goto LAB_c06454e8;
              if (*(int *)(iVar8 + 8) != 0) {
                nla_put_nohdr(param_1,*(int *)(iVar8 + 8),*(undefined4 *)(iVar8 + 4));
              }
            }
            else {
              iVar8 = (*pcVar4)(param_1,iVar8);
              if (iVar8 < 0) {
                return 0xffffffff;
              }
            }
          }
          psVar5 = *(short **)(param_1 + 0x9c);
          *psVar11 = (short)psVar5 - (short)psVar11;
          if ((int)(uint)*param_2 <= iVar2) goto LAB_c064551c;
          psVar11 = psVar5;
        } while( true );
      }
      goto LAB_c0645520;
    }
  }
  return 0xffffffff;
LAB_c064551c:
  psVar11 = *(short **)(param_1 + 0x9c);
LAB_c0645520:
  *psVar6 = (short)psVar11 - (short)psVar6;
  *psVar7 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar7;
  return 0;
}
