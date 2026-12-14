// 功能：实现 qstrcmp：处理相关业务逻辑；调用 strcmp，根据条件分支处理，返回处理结果。
// 名称：qstrcmp
// 地址：0x414e2ae0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrcmp(char const*, char const*) */

int qstrcmp(char *param_1,char *param_2)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    return -(uint)(param_2 != (char *)0x0);
  }
  if (param_2 == (char *)0x0) {
    return 1;
  }
  iVar1 = strcmp(param_1,param_2);
  return iVar1;
}
