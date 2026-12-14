// 功能：实现 endmntent：处理相关业务逻辑；调用 fclose，根据条件分支处理，返回处理结果。
// 名称：endmntent
// 地址：0x41e04a50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 endmntent(FILE *param_1)

{
  if (param_1 == (FILE *)0x0) {
    return 1;
  }
  fclose(param_1);
  return 1;
}
