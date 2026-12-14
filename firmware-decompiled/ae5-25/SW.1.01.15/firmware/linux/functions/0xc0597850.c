// 功能：为设备发 TEST UNIT READY 命令以判断是否已恢复就绪。
// 名称：scsi_eh_tur
// 地址：0xc0597850
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_eh_tur(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = 2;
  do {
    iVar1 = scsi_send_eh_cmnd(param_1,0xc0849898,6,*(undefined4 *)(*param_1 + 0xa4),0);
    if (iVar1 != 0x2001) {
      return iVar1 != 0x2002;
    }
    bVar3 = iVar2 != 1;
    iVar2 = 1;
  } while (bVar3);
  return false;
}
