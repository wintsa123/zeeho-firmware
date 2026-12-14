// 功能：实现 name_cmp：处理相关业务逻辑；调用 strlen、strncmp，根据条件分支处理，返回处理结果。
// 名称：name_cmp
// 地址：0x1ea7ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int name_cmp(char *name,char *cmp)

{
  size_t __n;
  uint uVar1;

  __n = strlen(cmp);
  uVar1 = strncmp(name,cmp,__n);
  if (uVar1 == 0) {
    uVar1 = (uint)(name[__n] == '.');
    if (name[__n] == '\0') {
      uVar1 = 1;
    }
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
