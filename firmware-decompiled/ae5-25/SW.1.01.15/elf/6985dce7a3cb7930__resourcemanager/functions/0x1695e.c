// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::~String8，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001695e
// 地址：0x1695e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001695e(undefined4 param_1,String8 *param_2,String8 *param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    android::String8::String8(param_2,param_3);
    android::String8::~String8(param_3);
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  return;
}
