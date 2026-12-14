// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw_stop_drv_threads，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c1a6
// 地址：0x3c1a6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0003c1a6(int param_1,uint param_2)

{
  int iVar1;

  if ((*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104), iVar1 != 0)) {
    if (param_1 == iVar1) {
      param_2 = param_2 & 1;
    }
    else {
      param_2 = 0;
    }
    if (param_2 == 0) {
      rtw_stop_drv_threads();
    }
  }
  return;
}
