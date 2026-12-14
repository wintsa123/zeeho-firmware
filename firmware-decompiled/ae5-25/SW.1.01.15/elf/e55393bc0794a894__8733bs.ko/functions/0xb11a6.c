// 功能：实现 rtl8733b_gethaldefvar：处理相关业务逻辑；调用 GetHalDefVar、rtl8733b_get_rx_desc_size、rtl8733b_get_rx_drv_info_size、rtl8733b_ra_info_dump，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtl8733b_gethaldefvar
// 地址：0xb11a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_gethaldefvar(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  switch(param_2) {
  case 1:
    *(char *)param_3 = '\0';
    uVar3 = 1;
    break;
  default:
    uVar3 = GetHalDefVar(param_1,param_2,param_3);
    break;
  case 3:
    *param_3 = 0x4000;
    uVar3 = 1;
    break;
  case 4:
    iVar1 = rtl8733b_get_rx_desc_size();
    iVar2 = rtl8733b_get_rx_drv_info_size(param_1);
    *param_3 = iVar2 + iVar1;
    uVar3 = 1;
    break;
  case 0xb:
    uVar3 = 1;
    break;
  case 0xc:
    uVar3 = 1;
    *(char *)param_3 = '\x01';
    break;
  case 0xd:
    *(char *)param_3 = '\0';
    uVar3 = 1;
    break;
  case 0xf:
    uVar3 = 1;
    *(char *)param_3 = '\x01';
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar3 = 1;
    *(char *)param_3 = '\x01';
    break;
  case 0x14:
    *(char *)param_3 = *(char *)(*(int *)(param_1 + 0x44f0) + 99) + -1;
    uVar3 = 1;
    break;
  case 0x15:
    *(char *)param_3 = '\x03';
    uVar3 = 1;
    break;
  case 0x16:
    uVar3 = 1;
    *param_3 = 1;
    break;
  case 0x17:
    rtl8733b_ra_info_dump(param_1,param_3);
    uVar3 = 1;
    break;
  case 0x1c:
    *(char *)param_3 = -1;
    uVar3 = 1;
    break;
  case 0x21:
    *param_3 = 4;
    uVar3 = 1;
  }
  return uVar3;
}
