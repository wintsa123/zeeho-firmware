// 功能：功能未能确认；可见对 aws_byte_cursor_eq 的调用。
// 名称：aws_ecc_curve_name_from_oid
// 地址：0x545274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_curve_name_from_oid(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_byte_cursor_eq(param_1,&DAT_0068781c);
  if (iVar1 == 0) {
    iVar1 = aws_byte_cursor_eq(param_1,&DAT_00687824);
    if (iVar1 == 0) {
      uVar2 = FUN_00545158(0x1c03);
    }
    else {
      *param_2 = 1;
      uVar2 = 0;
    }
  }
  else {
    *param_2 = 0;
    uVar2 = 0;
  }
  return uVar2;
}
