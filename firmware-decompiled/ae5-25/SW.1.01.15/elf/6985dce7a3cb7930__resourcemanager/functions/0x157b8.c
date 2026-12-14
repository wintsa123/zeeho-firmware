// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、operator_delete__、android::String8::~String8、android::RefBase::~RefBase，操作全局量 PTR_FUN_000157b8_1_0003d90c、PTR_LAB_000157c0_1_0003d930，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000157b8
// 地址：0x157b8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001576c) */
/* WARNING: Removing unreachable block (ram,0x00015772) */

undefined4 * FUN_000157b8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000157b8_1_0003d90c;
  param_1[5] = &PTR_LAB_000157c0_1_0003d930;
  if ((void *)param_1[4] != (void *)0x0) {
    operator_delete__((void *)param_1[4]);
  }
  param_1[3] = 0;
  android::String8::~String8((String8 *)(param_1 + 1));
  android::RefBase::~RefBase((RefBase *)(param_1 + 5));
  return param_1;
}
