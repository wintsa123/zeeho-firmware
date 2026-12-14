// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024004、FUN_00022762、FUN_0002402a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000227a0
// 地址：0x227a0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

byte * FUN_000227a0(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_r2;

  FUN_00024004();
  iVar2 = FUN_00022762(param_2);
  if (iVar2 != 0) {
    bVar1 = FUN_0002402a(iVar2,0xf);
    bVar1 = param_1[2] & 0xfd | ((bVar1 ^ 1) & 1) << 1;
    param_1[2] = bVar1;
    bVar1 = FUN_0002402a(iVar2,0,extraout_r2,bVar1,param_4);
    *param_1 = *param_1 & 0xfe | bVar1 & 1;
  }
  return param_1;
}
