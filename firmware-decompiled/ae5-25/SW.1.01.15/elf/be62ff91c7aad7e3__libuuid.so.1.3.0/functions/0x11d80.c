// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：uuid_get_template
// 地址：0x11d80
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined * uuid_get_template(char *param_1)

{
  int iVar1;

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = strcmp(param_1,"dns");
    if (iVar1 == 0) {
      return &DAT_0001406c;
    }
    iVar1 = strcmp(param_1,"url");
    if (iVar1 == 0) {
      return &DAT_0001405c;
    }
    iVar1 = strcmp(param_1,"oid");
    if (iVar1 == 0) {
      return &DAT_0001404c;
    }
    iVar1 = strcmp(param_1,"x500");
    if (iVar1 == 0) {
      return &DAT_0001407c;
    }
    iVar1 = strcmp(param_1,"x.500");
    if (iVar1 == 0) {
      return &DAT_0001407c;
    }
  }
  return (undefined *)0x0;
}
