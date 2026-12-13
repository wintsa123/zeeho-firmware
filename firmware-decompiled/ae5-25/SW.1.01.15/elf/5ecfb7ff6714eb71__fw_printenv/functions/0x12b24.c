// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00012b24
// 地址：0x12b24
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

void FUN_00012b24(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000128c8();
  return;
}
