// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_00014f22
// 地址：0x14f22
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_00014f22(String8 *param_1,String8 *param_2)

{
  android::String8::String8(param_1,param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return param_1;
}
