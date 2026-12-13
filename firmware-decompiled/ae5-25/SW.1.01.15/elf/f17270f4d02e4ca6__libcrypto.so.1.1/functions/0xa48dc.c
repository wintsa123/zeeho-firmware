// 功能：功能未能确认；可见对 SCT_set_log_entry_type 的调用。
// 名称：SCT_set_source
// 地址：0xa48dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_set_source(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  *(uint *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (param_2 == 2) {
    uVar1 = 1;
  }
  else if ((param_2 & 0xfffffffd) != 1) {
    return 1;
  }
  uVar1 = SCT_set_log_entry_type(param_1,uVar1);
  return uVar1;
}
