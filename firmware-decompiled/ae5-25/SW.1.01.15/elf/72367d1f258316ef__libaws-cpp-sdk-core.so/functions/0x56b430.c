// 功能：删除文件：调用 unlink 删除路径对应文件，成功或 errno 为 ENOENT(2) 时返回 0，其余 errno 经 aws_translate_and_raise_io_error 转换。
// 名称：aws_file_delete
// 地址：0x56b430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_file_delete(undefined4 param_1)

{
  char *__name;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  __name = (char *)FUN_0056b12a(param_1);
  iVar1 = unlink(__name);
  piVar2 = __errno_location();
  if ((iVar1 == 0) || (*piVar2 == 2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = aws_translate_and_raise_io_error(*piVar2);
  }
  return uVar3;
}
