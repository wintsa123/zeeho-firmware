// 功能：调用 0x804cc58 计算单精度反正弦，并按运行库模式和输入范围处理错误。
// 名称：FUN_0804cbbc
// 地址：0x804cbbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804cbbc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  uVar1 = FUN_0804cc58();
  if ((DAT_20000674 != -1) && (iVar2 = FUN_080112b0(param_1,param_1), iVar2 == 0)) {
    uVar3 = FUN_0804e190(param_1);
    iVar2 = FUN_08010e90(uVar3,0x3f800000);
    if (iVar2 != 0) {
      puVar4 = (undefined4 *)FUN_0804b034();
      *puVar4 = 0x21;
      return 0x7fc00000;
    }
  }
  return uVar1;
}
