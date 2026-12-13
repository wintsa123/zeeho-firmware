// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000202fc
// 地址：0x202fc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000202fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_0001ad2c(param_2,param_1 + 0x4c,0x25,param_1,param_4);
  return 0;
}
