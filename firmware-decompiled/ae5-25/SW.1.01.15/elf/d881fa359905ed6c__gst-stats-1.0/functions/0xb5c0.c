// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_slist_insert_sorted，操作全局量 LAB_0000b524，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000b5c0
// 地址：0xb5c0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b5c0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = g_slist_insert_sorted(*param_2,param_1,&LAB_0000b524);
    *param_2 = uVar1;
  }
  return;
}
