// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001a318_1_00041260、PTR_LAB_0001a0b0_1_00041288，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a0a8
// 地址：0x1a0a8
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a042) */
/* WARNING: Removing unreachable block (ram,0x0001a048) */
/* WARNING: Removing unreachable block (ram,0x0001a052) */

undefined4 * FUN_0001a0a8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a318_1_00041260;
  *param_1 = &PTR_FUN_0001a318_1_00041260;
  param_1[2] = &PTR_LAB_0001a0b0_1_00041288;
  param_1[1] = 0;
  *param_1 = &DAT_000411f4;
  *(undefined **)(param_1 + 2) = &DAT_0004121c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
