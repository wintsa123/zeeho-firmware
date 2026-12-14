// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094ab2、FUN_000455d4、FUN_00045918、FUN_000428a0，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004595c
// 地址：0x4595c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004595c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  uStack_18 = param_3;
  iVar1 = FUN_00094ab2();
  if (iVar1 != 0) {
    iVar5 = DAT_000d9a80 + 0x910;
    iVar2 = DAT_000d9a80 + 0xd10;
    FUN_000455d4(iVar1,iVar5);
    iVar3 = iVar5;
    do {
      iVar4 = iVar3 + 4;
      FUN_00045918(iVar3,&local_1c);
      iVar3 = iVar4;
    } while (iVar4 != iVar2);
    if (local_1c != 0) {
      FUN_000428a0(iVar1,iVar5);
    }
  }
  return;
}
