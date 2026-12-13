// 功能：功能未能确认；SCSI的注册路径（scsi_sysfs_register），调用 bus_register、__class_register、bus_unregister。
// 名称：scsi_sysfs_register
// 地址：0xc059dd5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_sysfs_register(void)

{
  int iVar1;
  int iVar2;

  iVar1 = bus_register(&DAT_c08224c8);
  if ((iVar1 == 0) && (iVar2 = __class_register(&DAT_c0822514,0xc08498a4), iVar1 = 0, iVar2 != 0)) {
    bus_unregister(&DAT_c08224c8);
    return iVar2;
  }
  return iVar1;
}
