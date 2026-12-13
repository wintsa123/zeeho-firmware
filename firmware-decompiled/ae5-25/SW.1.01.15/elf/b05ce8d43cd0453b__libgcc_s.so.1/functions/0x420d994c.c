// 功能：功能未能确认；可见对 _Unwind_VRS_Set 的调用。
// 名称：FUN_420d994c
// 地址：0x420d994c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d994c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_3;
  _Unwind_VRS_Set(param_1,0,param_2,0,&local_c);
  return;
}
