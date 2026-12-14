// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016354，操作全局量 LAB_0001651c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000164dc
// 地址：0x164dc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_000164dc(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x80);
  do {
    if (iVar5 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x48) == *(int *)(iVar5 + 0x38)) {
      iVar3 = FUN_00016354(param_2 + 0x48,iVar5 + 0x38,param_3);
      if (iVar3 == 0) {
LAB_0001651c:
        return iVar5 + -0x10;
      }
    }
    else {
      uVar2 = (uint)*(ushort *)(*(int *)(iVar5 + 0x38) + 4);
      uVar4 = (uint)*(ushort *)(*(int *)(param_2 + 0x48) + 4);
      iVar3 = uVar2 - uVar4;
      if (uVar2 == uVar4) goto LAB_0001651c;
    }
    piVar1 = (int *)(iVar5 + 8);
    if (-1 < iVar3) {
      piVar1 = (int *)(iVar5 + 4);
    }
    iVar5 = *piVar1;
  } while( true );
}
