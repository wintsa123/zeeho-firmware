// 功能：创建目录：取路径 C 串调用 mkdir(0777)，成功或 errno 为 EEXIST(0x11) 视为成功，其他 errno 经 aws_translate_and_raise_io_error 转换返回。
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
