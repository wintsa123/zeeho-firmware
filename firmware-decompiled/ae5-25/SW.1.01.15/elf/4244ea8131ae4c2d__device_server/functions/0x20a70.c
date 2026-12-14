// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_FUN_00020a70_1_000421dc、PTR_LAB_00020a78_1_00042204，读写参数对象字段，返回处理结果。
// 名称：FUN_00020a70
// 地址：0x20a70
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020a0e) */
/* WARNING: Removing unreachable block (ram,0x00020a14) */
/* WARNING: Removing unreachable block (ram,0x00020a1e) */

undefined4 * FUN_00020a70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00020a70_1_000421dc;
  *param_1 = &PTR_FUN_00020a70_1_000421dc;
  param_1[2] = &PTR_LAB_00020a78_1_00042204;
  *param_1 = &DAT_00042170;
  *(undefined **)(param_1 + 2) = &DAT_00042198;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
