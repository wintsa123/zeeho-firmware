// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f970，根据条件分支处理。
// 名称：FUN_00070638
// 地址：0x70638
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070638(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0xff) {
    param_1 = 1;
    uVar1 = 0x989c;
  }
  else if (param_1 == 0xfe) {
    param_1 = 0xd;
    uVar1 = 0x9f68;
  }
  else {
    uVar1 = 0;
  }
  FUN_0006f970(uVar1,param_1,param_2,param_3,param_4,param_2,param_3);
  return;
}
