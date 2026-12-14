// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001878c_1_0002e430、PTR_LAB_00018f0c_1_0002e458，读写参数对象字段，返回处理结果。
// 名称：FUN_00018f04
// 地址：0x18f04
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018eb2) */
/* WARNING: Removing unreachable block (ram,0x00018eb8) */

undefined4 * FUN_00018f04(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001878c_1_0002e430;
  param_1[2] = &PTR_LAB_00018f0c_1_0002e458;
  *param_1 = &DAT_0002e3e4;
  param_1[2] = &DAT_0002e40c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
