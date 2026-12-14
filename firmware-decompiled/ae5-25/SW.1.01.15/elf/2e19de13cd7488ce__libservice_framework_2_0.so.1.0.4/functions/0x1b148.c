// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_LAB_0001a9a4_1_0002ea60、PTR_LAB_0001b150_1_0002ea88，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b148
// 地址：0x1b148
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b0f6) */
/* WARNING: Removing unreachable block (ram,0x0001b0fc) */

undefined4 * FUN_0001b148(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0001a9a4_1_0002ea60;
  param_1[2] = &PTR_LAB_0001b150_1_0002ea88;
  *param_1 = &DAT_0002ea14;
  param_1[2] = &DAT_0002ea3c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
