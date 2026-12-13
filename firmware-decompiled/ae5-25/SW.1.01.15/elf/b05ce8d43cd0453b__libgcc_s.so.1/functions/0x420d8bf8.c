// 功能：功能未能确认；可见对 _Unwind_VRS_Get 的调用。
// 名称：FUN_420d8bf8
// 地址：0x420d8bf8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 FUN_420d8bf8(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  _Unwind_VRS_Get(param_1,0,param_2,0,&local_c);
  return local_c;
}
