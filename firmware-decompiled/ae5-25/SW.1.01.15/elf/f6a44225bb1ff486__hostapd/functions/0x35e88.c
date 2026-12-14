// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00035e88
// 地址：0x35e88
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00035e88(byte param_1,uint param_2,byte param_3,uint param_4)

{
  undefined4 uVar1;

  if (((param_3 & ~param_1) == 0) && ((param_4 & 3) <= (param_2 & 3))) {
    if (param_2 < param_4) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
