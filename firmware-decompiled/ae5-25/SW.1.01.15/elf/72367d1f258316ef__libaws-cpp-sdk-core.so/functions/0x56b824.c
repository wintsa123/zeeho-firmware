// 功能：功能未能确认；可见对 fseeko64、__errno_location 的调用。
// 名称：aws_fseek
// 地址：0x56b824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_fseek(FILE *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = fseeko64(param_1,CONCAT44(param_4,param_3),param_5);
  piVar2 = __errno_location();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = aws_translate_and_raise_io_error_or(*piVar2,0x2a);
  }
  return uVar3;
}
