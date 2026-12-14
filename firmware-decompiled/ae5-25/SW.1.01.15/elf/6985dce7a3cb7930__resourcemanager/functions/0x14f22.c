// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8，读写参数对象字段，返回处理结果。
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
