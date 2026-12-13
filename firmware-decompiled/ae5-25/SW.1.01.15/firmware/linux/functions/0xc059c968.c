// 功能：功能未能确认；可见对 __scsi_scan_target 的调用。
// 名称：scsi_scan_channel
// 地址：0xc059c968
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_scan_channel(int param_1,undefined4 param_2,int param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_3 != -1) {
    __scsi_scan_target(param_1 + 0x130);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xb4);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      uVar1 = uVar3;
      if ((int)((uint)*(byte *)(param_1 + 0xe8) << 0x1a) < 0) {
        uVar1 = ~uVar3 + uVar2;
      }
      uVar3 = uVar3 + 1;
      __scsi_scan_target(param_1 + 0x130,param_2,uVar1,uVar2,param_5,param_6,param_7);
      uVar2 = *(uint *)(param_1 + 0xb4);
    } while (uVar3 < uVar2);
  }
  return;
}
