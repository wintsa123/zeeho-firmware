// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008306c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000830c8
// 地址：0x830c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000830c8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,short *param_5,
                 short *param_6)

{
  short sVar1;
  uint uVar2;

  param_2 = param_2 >> 1;
  FUN_0008306c(param_1,param_2,0x51ec,param_3,param_5);
  FUN_0008306c(param_1 + 2,param_2,0x15c3,param_4,param_6);
  if (param_2 != 0) {
    uVar2 = 0;
    do {
      sVar1 = *param_5;
      uVar2 = uVar2 + 1;
      *param_5 = sVar1 - *param_6;
      *param_6 = sVar1 + *param_6;
      param_6 = param_6 + 1;
      param_5 = param_5 + 1;
    } while (uVar2 != param_2);
  }
  return;
}
