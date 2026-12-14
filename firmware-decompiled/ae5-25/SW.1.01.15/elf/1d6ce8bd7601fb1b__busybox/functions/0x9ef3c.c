// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_0008a150，根据条件分支处理。
// 名称：FUN_0009ef3c
// 地址：0x9ef3c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009ef3c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1[4] < 1) {
    iVar1 = *param_1;
    software_interrupt(0);
    if ((iVar1 != 0) && (param_1[4] == 0)) {
      FUN_0008a150(0,param_1[1],param_1[2],param_1[3],param_4);
      software_interrupt(0);
      software_interrupt(0);
    }
    param_1[4] = -iVar1;
  }
  return;
}
