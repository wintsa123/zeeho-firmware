// 功能：调用 0x804d2e8 计算单精度平方根，负输入按运行库模式处理错误。
// 名称：FUN_0804cc10
// 地址：0x804cc10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804cc10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r2;

  uVar1 = FUN_0804d2e8();
  if (((DAT_20000674 + 1 == 0) ||
      (iVar2 = FUN_080112b0(param_1,param_1,extraout_r2,DAT_20000674 + 1,param_4), iVar2 != 0)) ||
     (iVar2 = FUN_08010e54(param_1,0), iVar2 == 0)) {
    return uVar1;
  }
  puVar3 = (undefined4 *)FUN_0804b034();
  *puVar3 = 0x21;
  uVar1 = FUN_08010c80(0);
  return uVar1;
}
