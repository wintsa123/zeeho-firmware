// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a50e、FUN_00029c28、FUN_0002c192，使用字符串 "rekeying PTK"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d6a8
// 地址：0x2d6a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d6a8(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0002a50e(param_1,param_2 + 8,0,"rekeying PTK");
    FUN_00029c28(param_2);
    FUN_0002c192(param_2);
    uVar1 = 0;
  }
  return uVar1;
}
