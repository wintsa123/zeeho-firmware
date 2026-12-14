// 功能：获取已打开文件长度：通过 fileno 获取描述符（失败报错 0x32），调用 fstat 辅助读取文件元数据并输出 64 位 st_size，stat 失败按 errno 翻译错误。
// 名称：aws_file_get_length
// 地址：0x56b866
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_file_get_length(FILE *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_78 [48];
  undefined4 local_48;
  undefined4 uStack_44;
  int local_10;
  int local_c;

  local_c = fileno(param_1);
  if (local_c == -1) {
    uVar1 = FUN_0056b110(0x32);
  }
  else {
    iVar2 = FUN_0057a6f0(local_c,auStack_78);
    if (iVar2 == 0) {
      *param_2 = local_48;
      param_2[1] = uStack_44;
      uVar1 = 0;
    }
    else {
      piVar3 = __errno_location();
      local_10 = *piVar3;
      uVar1 = aws_translate_and_raise_io_error(local_10);
    }
  }
  return uVar1;
}
