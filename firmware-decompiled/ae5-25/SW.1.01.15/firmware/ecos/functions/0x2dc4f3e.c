// 功能：功能未能确认；调用 FUN_ram_02d1acd0、FUN_ram_02dc4f00。
// 名称：FUN_ram_02dc4f3e
// 地址：0x2dc4f3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4f3e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  *param_1 = param_2;
  param_1[5] = param_3;
  param_1[4] = param_3;
  iVar1 = FUN_ram_02d1acd0("Stream Semaphor",1,1,param_1 + 6);
  if (iVar1 == 0) {
    FUN_ram_02dc4f00(param_1);
    return 1;
  }
  return 0xffffffff;
}
