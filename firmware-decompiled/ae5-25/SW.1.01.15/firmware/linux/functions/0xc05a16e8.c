// 功能：启动/停止磁盘：构造 START STOP UNIT CDB（按参数选择启动或停转并考虑设备电源状态），发送命令，失败时打印结果与 sense 头。
// 名称：sd_start_stop_device
// 地址：0xc05a16e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_start_stop_device(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined2 uStack_26;
  int iStack_24;
  byte abStack_20 [2];
  char cStack_1e;

  iVar1 = *(int *)(param_1 + 4);
  iStack_24 = 0;
  uStack_26 = 0x1b;
  if (param_2 == 0) {
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0xab) << 0x1b)) goto LAB_c05a171a;
    bVar3 = 0x30;
  }
  else {
    iStack_24 = 0x10000;
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0xab) << 0x1b)) goto LAB_c05a171a;
    bVar3 = 0x11;
  }
  iStack_24 = (uint)bVar3 << 0x10;
LAB_c05a171a:
  uVar4 = *(uint *)(iVar1 + 900);
  bVar5 = 3 < uVar4;
  if (uVar4 != 4) {
    bVar5 = uVar4 != 6;
  }
  if (!bVar5 || (uVar4 == 4 || uVar4 == 7)) {
    uVar2 = 0xffffffed;
  }
  else {
    iVar1 = scsi_execute_req_flags(iVar1,&uStack_26,3,0,0,abStack_20,1000,5,0);
    if (iVar1 != 0) {
      sd_print_result(param_1,"Start/Stop Unit failed",iVar1);
      if (iVar1 << 4 < 0) {
        iVar1 = *(int *)(param_1 + 0x140);
        if (iVar1 != 0) {
          iVar1 = iVar1 + 0xc;
        }
        scsi_print_sense_hdr(*(undefined4 *)(param_1 + 4),iVar1,abStack_20);
      }
      if (((abStack_20[0] & 0x70) != 0x70) || (cStack_1e != ':')) {
        return 0xfffffffb;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
