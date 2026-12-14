// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c492、thunk_FUN_0009ddb6、FUN_000850cc，根据条件分支处理。
// 名称：FUN_0009ea74
// 地址：0x9ea74
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009ea74(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;

  uVar1 = FUN_0009c492();
  iVar2 = thunk_FUN_0009ddb6(6,uVar1,0,0,0,0,0,in_r3);
  if (iVar2 == -4) {
    iVar2 = 0;
  }
  FUN_000850cc(iVar2);
  return;
}
