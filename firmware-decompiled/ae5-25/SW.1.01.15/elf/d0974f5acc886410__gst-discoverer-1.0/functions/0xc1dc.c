// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c6c4，读写参数对象字段。
// 名称：FUN_0000c1dc
// 地址：0xc1dc
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c1dc(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;

  lVar2 = FUN_0000c6c4();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = param_2 - ((int)((ulonglong)lVar2 >> 0x20) + (uint)(param_1 < uVar1));
  return;
}
