// 功能：写 host 状态属性：解析状态名称并校验合法迁移后调用 scsi_host_set_state。
// 名称：store_shost_state
// 地址：0xc059d5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_shost_state(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  size_t __n;
  char *__s1;

  __s1 = "created";
  iVar2 = 0;
  __n = 7;
  while ((iVar1 = strncmp(__s1,param_3,__n), iVar1 != 0 || (param_3[__n] != '\n'))) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 7) {
      return 0xffffffea;
    }
    __s1 = *(char **)(&UNK_c06ef0a4 + iVar2 * 8);
    __n = strlen(__s1);
  }
  if (((&DAT_c06ef0a0)[iVar2 * 2] == 0) ||
     (iVar2 = scsi_host_set_state(param_1 + -0x268), iVar2 != 0)) {
    return 0xffffffea;
  }
  return param_4;
}
