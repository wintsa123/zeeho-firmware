// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_thread_testcancel、direct_thread_sleep，包含循环遍历，返回处理结果。
// 名称：FUN_00065928
// 地址：0x65928
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00065928(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *(int *)(iVar2 + 0x68);
  while ((iVar1 != 0 && (*(int *)(*(int *)(iVar2 + 0x4c0) + 0x160) != 0))) {
    direct_thread_testcancel(param_1);
    (*(code *)param_2[0x14])(param_2,0);
    direct_thread_sleep(40000,0);
    iVar1 = *(int *)(iVar2 + 0x68);
  }
  return 0;
}
