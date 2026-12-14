// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001c634、android::RefBase::~RefBase，操作全局量 PTR_LAB_0001a84e_1_00041950、PTR_LAB_0001c928_1_00041980，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c920
// 地址：0x1c920
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c8b8) */
/* WARNING: Removing unreachable block (ram,0x0001c8be) */
/* WARNING: Removing unreachable block (ram,0x0001c8c8) */

undefined4 * FUN_0001c920(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0001a84e_1_00041950;
  *param_1 = &PTR_LAB_0001a84e_1_00041950;
  param_1[2] = &PTR_LAB_0001c928_1_00041980;
  FUN_0001c634(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_000418d4;
  *(undefined **)(param_1 + 2) = &DAT_00041904;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
