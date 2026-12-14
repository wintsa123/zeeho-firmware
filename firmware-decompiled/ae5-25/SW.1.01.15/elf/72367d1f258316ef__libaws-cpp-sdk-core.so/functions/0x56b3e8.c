// 功能：移动文件或目录：把源与目标路径转为 C 串调用 rename，失败时读取 errno 并通过 aws_translate_and_raise_io_error 上报，成功返回 0。
// 名称：aws_directory_or_file_move
// 地址：0x56b3e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_directory_or_file_move(undefined4 param_1,undefined4 param_2)

{
  char *__old;
  char *__new;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  __old = (char *)FUN_0056b12a(param_1);
  __new = (char *)FUN_0056b12a(param_2);
  iVar1 = rename(__old,__new);
  piVar2 = __errno_location();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = aws_translate_and_raise_io_error(*piVar2);
  }
  return uVar3;
}
