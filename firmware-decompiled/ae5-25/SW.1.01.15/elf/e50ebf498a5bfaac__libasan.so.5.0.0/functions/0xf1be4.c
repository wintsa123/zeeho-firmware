// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dl_iterate_phdr，操作全局量 LAB_000f19c0_1。
// 名称：FUN_000f1be4
// 地址：0xf1be4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1be4(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  dl_iterate_phdr(&LAB_000f19c0_1,&local_10);
  return;
}
