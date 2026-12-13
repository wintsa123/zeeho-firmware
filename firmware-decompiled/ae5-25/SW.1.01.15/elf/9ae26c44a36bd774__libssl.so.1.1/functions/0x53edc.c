// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00053edc
// 地址：0x53edc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00053edc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00053c80();
  return;
}
