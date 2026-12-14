// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_00019f6c，操作全局量 PTR_FUN_00019f08_1_0003dfa4、PTR_LAB_00019f10_1_0003dfdc，读写参数对象字段，返回处理结果。
// 名称：FUN_00019fd4
// 地址：0x19fd4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019fd4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00019f08_1_0003dfa4;
  param_1[3] = &PTR_LAB_00019f10_1_0003dfdc;
  uVar1 = FUN_00019f6c();
  param_1[2] = uVar1;
  return param_1;
}
