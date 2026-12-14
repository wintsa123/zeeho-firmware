// 功能：实现 vfscanf：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00064aa0，使用字符串 "vfscanf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：vfscanf
// 地址：0x6554c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vfscanf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  char *local_20;
  __gnuc_va_list local_1c;

  local_20 = "vfscanf";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    local_1c = __arg;
    iVar1 = (*DAT_0015b264)(__s,__format,__arg);
    if (0 < iVar1) {
      FUN_00064aa0(&local_20,iVar1,1,__format,local_1c);
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_0015b264)();
  }
  return iVar1;
}
