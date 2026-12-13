// 功能：功能未能确认；SCSI的获取路径（scsi_host_get），调用 get_device。
// 名称：scsi_host_get
// 地址：0xc0595d48
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_host_get(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 300) == 4) || (iVar1 = get_device(param_1 + 0x130), iVar1 == 0)) {
    return 0;
  }
  return param_1;
}
