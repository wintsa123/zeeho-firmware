// 功能：读取 sdio_tx_addr_8733b。
// 名称：get_sdio_tx_addr_8733b
// 地址：0xc64c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_sdio_tx_addr_8733b(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int extraout_r1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = (uint)*(ushort *)(param_1 + 0x83);
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]%s ===>\n","get_sdio_tx_addr_8733b")
  ;
  if (param_2 == 0) {
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]buf is NULL!!\n");
    return 0x21;
  }
  if (param_3 == 0) {
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]size is 0!!\n");
    return 0x22;
  }
  switch((*(uint *)(param_2 + 4) & 0x1fff) >> 8) {
  case 0:
  case 3:
    uVar3 = param_1[2];
    break;
  case 1:
  case 2:
    uVar3 = param_1[3];
    break;
  case 4:
  case 5:
    uVar3 = param_1[1];
    break;
  case 6:
  case 7:
    uVar3 = *param_1;
    break;
  default:
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]Qsel is out of range\n");
    return 0x23;
  case 0x10:
  case 0x11:
  case 0x13:
    uVar3 = param_1[5];
    break;
  case 0x12:
    uVar3 = param_1[4];
  }
  uVar2 = (uint)((param_3 & 3) != 0) + (param_3 >> 2);
  switch(uVar3) {
  case 0:
    *param_4 = 7;
    break;
  case 1:
    *param_4 = 6;
    break;
  case 2:
    *param_4 = 5;
    break;
  case 3:
    *param_4 = 4;
    break;
  default:
    (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]DmaMapping is out of range\n");
    return 0x24;
  }
  iVar4 = param_1[0x82];
  if (iVar4 == 1) {
LAB_000c65fc:
    *param_4 = uVar2 & 0x1fff | *param_4 << 0xd;
  }
  else {
    uVar1 = uVar2 * 4;
    if (iVar4 == 3) {
      if (uVar1 < uVar5) goto LAB_000c65fc;
    }
    else if (iVar4 != 2) {
      (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,1,"[ERR]tx_addr_format is undefined\n");
      goto LAB_000c6608;
    }
    __aeabi_uidivmod(uVar1,uVar5);
    uVar2 = 0;
    if (extraout_r1 != 0) {
      uVar2 = uVar5 - extraout_r1 >> 2;
    }
    *param_4 = (uint)*(byte *)((int)param_1 + 0x20e) | *param_4 << 0xd | (uVar2 & 0x1fff) << 1;
    *(byte *)((int)param_1 + 0x20e) = (*(byte *)((int)param_1 + 0x20e) ^ 1) & 1;
  }
LAB_000c6608:
  (**(code **)(param_1[0x42] + 0x6c))(param_1[0x3f],0,3,"[TRACE]%s <===\n","get_sdio_tx_addr_8733b")
  ;
  return 0;
}
