// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158c730、FUN_4158cff4，包含循环遍历。
// 名称：FUN_4158d080
// 地址：0x4158d080
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158d080(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;

  iVar1 = param_1;
  while (0x18 < param_2 - iVar1) {
    FUN_4158c730(iVar1,iVar1 + 0x1c,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    iVar1 = iVar1 + 0x1c;
  }
  FUN_4158c730(iVar1,param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  for (iVar1 = 7; iVar1 < param_2 - param_1 >> 2; iVar1 = iVar1 << 2) {
    FUN_4158cff4(param_1,param_2,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10);
    FUN_4158cff4(param_3,(param_2 - param_1) + param_3,param_1,iVar1 << 1,param_4,param_5,param_6,
                 param_7,param_8,param_9,param_10);
  }
  return;
}
