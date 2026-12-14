// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032538、FUN_0003247e，根据条件分支处理，返回处理结果。
// 名称：FUN_0002d67c
// 地址：0x2d67c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d67c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00032538(0x2a52b,param_1,0,param_4,param_1,param_2);
    uVar1 = FUN_0003247e(0,0,0x2a52b,param_1,0);
  }
  return uVar1;
}
