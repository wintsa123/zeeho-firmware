// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024784、usleep，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024850
// 地址：0x24850
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024850(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    FUN_00024784(*(undefined4 *)(param_1 + uVar1 * 8),param_1 + uVar1 * 8 + 4,1,param_3,param_4);
    usleep(12000);
  }
  return;
}
