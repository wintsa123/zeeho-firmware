// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_410118fc，操作全局量 DAT_41029954，根据条件分支处理，包含循环遍历。
// 名称：FUN_41011870
// 地址：0x41011870
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41011870(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar2 = DAT_41029954;
  uVar5 = param_1[9];
  do {
    iVar4 = uVar5 + 0x30;
    if ((uint)param_1[8] <= uVar5) {
      iVar3 = FUN_410118fc(*param_1,param_1 + 0xc,param_1[7]);
      iVar4 = 0x30;
      uVar5 = 0;
      if (iVar3 < 1) {
        if ((iVar3 == 0) || (DAT_41029954 == 2)) {
          DAT_41029954 = iVar2;
          return 0;
        }
        return 0;
      }
      param_1[8] = iVar3;
    }
    iVar3 = (int)param_1 + iVar4;
    iVar4 = *(int *)((int)param_1 + iVar4);
    uVar1 = *(ushort *)(iVar3 + 8);
    param_1[10] = *(undefined4 *)(iVar3 + 4);
    uVar5 = uVar5 + uVar1;
    param_1[9] = uVar5;
    if (iVar4 != 0) {
      return iVar3;
    }
  } while( true );
}
