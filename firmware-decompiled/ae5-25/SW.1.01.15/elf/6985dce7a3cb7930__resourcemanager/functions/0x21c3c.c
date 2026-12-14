// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::BBinder::~BBinder、FUN_00021b14、android::RefBase::~RefBase，操作全局量 PTR_FUN_00021c3c_1_0003f7b0、PTR_LAB_00021c44_1_0003f830，读写参数对象字段，返回处理结果。
// 名称：FUN_00021c3c
// 地址：0x21c3c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021bda) */
/* WARNING: Removing unreachable block (ram,0x00021bca) */
/* WARNING: Removing unreachable block (ram,0x00021bd0) */
/* WARNING: Removing unreachable block (ram,0x00021be4) */

undefined4 * FUN_00021c3c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00021c3c_1_0003f7b0;
  param_1[4] = &PTR_LAB_00021c44_1_0003f830;
  *(undefined ***)(param_1 + 1) = &PTR_LAB_00021aa4_1_0003f7d0;
  android::BBinder::~BBinder((BBinder *)(param_1 + 1));
  FUN_00021b14(param_1,&PTR_DAT_0003f77c);
  android::RefBase::~RefBase((RefBase *)(param_1 + 4));
  return param_1;
}
