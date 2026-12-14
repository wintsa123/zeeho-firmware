// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8、FUN_00030ffe，读写参数对象字段。
// 名称：FUN_0003690c
// 地址：0x3690c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0003690c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;

  *param_1 = *param_2;
  FUN_00022ea8();
  param_1[1] = param_2[1];
  FUN_00022ea8();
  uVar1 = param_2[2];
  param_1[2] = uVar1;
  FUN_00030ffe(param_1 + 3,param_2 + 3,extraout_r2,uVar1,param_4);
  return param_1;
}
