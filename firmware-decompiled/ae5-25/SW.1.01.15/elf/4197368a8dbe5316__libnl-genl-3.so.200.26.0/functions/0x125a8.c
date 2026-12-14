// 功能：实现 genl_family_add_grp：设置、写入或发送数据；调用 strlen、calloc、strncpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：genl_family_add_grp
// 地址：0x125a8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_family_add_grp(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  void *pvVar2;
  int *piVar3;

  if (param_3 == (char *)0x0) {
    return 0xfffffff9;
  }
  sVar1 = strlen(param_3);
  if (0xf < sVar1) {
    return 0xfffffff9;
  }
  pvVar2 = calloc(1,0x20);
  if (pvVar2 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(undefined4 *)((int)pvVar2 + 0x1c) = param_2;
  strncpy((char *)((int)pvVar2 + 0xc),param_3,0x10);
  piVar3 = *(int **)(param_1 + 0x54);
  *(undefined1 *)((int)pvVar2 + 0x1b) = 0;
  *piVar3 = (int)pvVar2 + 4;
  *(int **)((int)pvVar2 + 8) = piVar3;
  *(int *)(param_1 + 0x54) = (int)pvVar2 + 4;
  *(int *)((int)pvVar2 + 4) = param_1 + 0x50;
  return 0;
}
