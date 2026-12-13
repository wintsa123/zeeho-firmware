// 功能：功能未能确认；可见对 _Unwind_VRS_Get 的调用。
// 名称：thunk_FUN_420d9474
// 地址：0x420d9490
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_420d9474(undefined4 param_1)

{
  undefined4 auStack_c [2];

  _Unwind_VRS_Get(param_1,0,0xc,0,auStack_c);
  return auStack_c[0];
}
