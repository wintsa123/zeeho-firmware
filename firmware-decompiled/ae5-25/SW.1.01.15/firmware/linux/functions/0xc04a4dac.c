// 功能：读取 fs_type。
// 名称：get_fs_type
// 地址：0xc04a4dac
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_fs_type(char *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;

  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    sVar3 = strlen(param_1);
    iVar2 = __get_fs_type(param_1,sVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    sVar3 = (int)pcVar1 - (int)param_1;
    iVar2 = __get_fs_type(param_1,sVar3);
    if (iVar2 != 0) goto LAB_c04a4dc6;
  }
  iVar2 = __request_module(1,"fs-%.*s",sVar3,param_1);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = __get_fs_type(param_1,sVar3);
  if (pcVar1 == (char *)0x0 || iVar2 == 0) {
    return iVar2;
  }
LAB_c04a4dc6:
  if ((*(uint *)(iVar2 + 4) & 4) == 0) {
    module_put(*(undefined4 *)(iVar2 + 0x10));
    return 0;
  }
  return iVar2;
}
