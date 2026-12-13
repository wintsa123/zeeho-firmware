// 功能：读取 sdio_tx_addr_8821c。
// 名称：get_sdio_tx_addr_8821c
// 地址：0xca5c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_sdio_tx_addr_8821c(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  undefined4 uVar1;

  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,3,"[TRACE]%s ===>\n","get_sdio_tx_addr_8821c")
  ;
  if (param_2 == 0) {
    (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]buf is NULL!!\n");
    uVar1 = 0x21;
  }
  else if (param_3 == 0) {
    (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]size is 0!!\n");
    uVar1 = 0x22;
  }
  else {
    switch((*(uint *)(param_2 + 4) & 0x1fff) >> 8) {
    case 0:
    case 3:
      uVar1 = param_1[2];
      break;
    case 1:
    case 2:
      uVar1 = param_1[3];
      break;
    case 4:
    case 5:
      uVar1 = param_1[1];
      break;
    case 6:
    case 7:
      uVar1 = *param_1;
      break;
    default:
      (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]Qsel is out of range\n");
      return 0x23;
    case 0x10:
    case 0x11:
    case 0x13:
      uVar1 = param_1[5];
      break;
    case 0x12:
      uVar1 = param_1[4];
    }
    switch(uVar1) {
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
      (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]DmaMapping is out of range\n");
      return 0x24;
    }
    *param_4 = (uint)((param_3 & 3) != 0) + (param_3 >> 2) & 0x1fff | *param_4 << 0xd;
    (**(code **)(param_1[0x4b] + 0x6c))
              (param_1[0x48],0,3,"[TRACE]%s <===\n","get_sdio_tx_addr_8821c");
    uVar1 = 0;
  }
  return uVar1;
}
