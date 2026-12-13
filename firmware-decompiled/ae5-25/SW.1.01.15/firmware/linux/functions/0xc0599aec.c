// 功能：功能未能确认；SCSI的初始化路径（scsi_init_cmd_errh），调用 __memzero。
// 名称：scsi_init_cmd_errh
// 地址：0xc0599aec
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_init_cmd_errh(int param_1)

{
  byte bVar1;
  ushort uVar2;

  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  __memzero(*(undefined4 *)(param_1 + 0x8c),0x60);
  if (*(short *)(param_1 + 0x5c) == 0) {
    bVar1 = **(byte **)(param_1 + 100);
    if (bVar1 == 0x7f) {
      uVar2 = (*(byte **)(param_1 + 100))[7] + 8;
    }
    else {
      uVar2 = (ushort)(byte)(&DAT_c06e3d58)[bVar1 >> 5];
    }
    *(ushort *)(param_1 + 0x5c) = uVar2;
  }
  return;
}
