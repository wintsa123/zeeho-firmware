// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ef18
// 地址：0x1ef18
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ef18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0xd4);
  iVar1 = piVar5[4];
  if (iVar1 < 0) {
    iVar1 = FUN_0007dbd8((int)((longlong)iVar1 * -0x400),
                         (int)((ulonglong)((longlong)iVar1 * -0x400) >> 0x20),piVar5[6] + piVar5[7],
                         piVar5[6] + piVar5[7] >> 0x1f);
  }
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(iVar4 + 0x20);
      iVar3 = iVar3 + 1;
    } while (iVar4 != 0);
  }
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0007dbd8((int)((longlong)iVar3 * 100),
                         (int)((ulonglong)((longlong)iVar3 * 100) >> 0x20),iVar1,iVar1 >> 0x1f);
    if (iVar1 < 0x19) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
