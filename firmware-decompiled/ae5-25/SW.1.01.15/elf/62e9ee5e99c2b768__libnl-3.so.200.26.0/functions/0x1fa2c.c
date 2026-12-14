// 功能：实现 __list_str2type：处理相关业务逻辑；调用 strtoul、strcasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__list_str2type
// 地址：0x1fa2c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ulong __list_str2type(char *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  char *local_14;

  if (*param_1 == '\0') {
    return 0xfffffff9;
  }
  piVar3 = (int *)*param_2;
  while( true ) {
    if (param_2 == piVar3) {
      uVar2 = strtoul(param_1,&local_14,0);
      if (uVar2 == 0xffffffff) {
        uVar2 = 0xfffffff4;
      }
      else if (*local_14 != '\0') {
        uVar2 = 0xfffffff4;
      }
      return uVar2;
    }
    iVar1 = strcasecmp((char *)piVar3[-1],param_1);
    if (iVar1 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  return piVar3[-2];
}
