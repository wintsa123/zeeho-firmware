// 功能：功能未能确认；函数体调用了 FUN_4202db5c、FUN_4202d844。
// 名称：FUN_4202dc24
// 地址：0x4202dc24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202dc24(int param_1)

{
  int local_14 [2];

  FUN_4202db5c(param_1,0,local_14);
  if (0 < local_14[0]) {
    FUN_4202d844(param_1,0);
  }
  FUN_4202db94(param_1,*(undefined4 *)(param_1 + 4),local_14);
  thunk_FUN_4202d33c(param_1,local_14[0]);
  return;
}
