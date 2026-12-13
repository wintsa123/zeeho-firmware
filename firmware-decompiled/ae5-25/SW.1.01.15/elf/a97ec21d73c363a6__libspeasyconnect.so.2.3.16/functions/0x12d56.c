// 功能：功能未能确认；可见对 speasyconnect::atomic::add 的调用。
// 名称：FUN_00012d56
// 地址：0x12d56
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00012d56(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  speasyconnect::atomic::add((int *)(param_1 + 4),1);
  return;
}
