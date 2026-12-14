// 功能：首次调用时注册 CD-ROM sysctl 表并缓存其表头与若干 sysctl 数据指针，后续调用跳过。
// 名称：cdrom_sysctl_register
// 地址：0xc0614b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cdrom_sysctl_register(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = _DAT_c0849c90;
  HintPreloadData(0xc0849c90);
  do {
    ExclusiveAccess(0xc0849c90);
    if (_DAT_c0849c90 == 1) goto LAB_c0614b76;
    bVar1 = (bool)hasExclusiveAccess(0xc0849c90);
  } while (!bVar1);
  _DAT_c0849c90 = _DAT_c0849c90 + 1;
LAB_c0614b76:
  if (iVar2 != 1) {
    _DAT_c0849c8c = register_sysctl_table(&DAT_c0824e58);
    _DAT_c084a07c = (uint)DAT_c0824ea0;
    _DAT_c084a080 = (uint)DAT_c084a090;
    _DAT_c084a088 = (uint)DAT_c0824ea1;
    _DAT_c084a084 = (uint)DAT_c084a091;
    _DAT_c084a08c = (uint)DAT_c084a092;
  }
  return;
}
