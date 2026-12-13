// 功能：功能未能确认；可见对 mkdir、__errno_location 的调用。
// 名称：aws_directory_create
// 地址：0x56b260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_directory_create(undefined4 param_1)

{
  char *__path;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  __path = (char *)FUN_0056b12a(param_1);
  iVar1 = mkdir(__path,0x1ff);
  piVar2 = __errno_location();
  if ((iVar1 == 0) || (*piVar2 == 0x11)) {
    uVar3 = 0;
  }
  else {
    uVar3 = aws_translate_and_raise_io_error(*piVar2);
  }
  return uVar3;
}
