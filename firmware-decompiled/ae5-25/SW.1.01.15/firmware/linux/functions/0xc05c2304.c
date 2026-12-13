// 功能：功能未能确认；USB 设备的获取路径（usb_get_descriptor），调用 __memzero、usb_control_msg。
// 名称：usb_get_descriptor
// 地址：0xc05c2304
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_descriptor(int *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;

  if (param_5 != 0) {
    __memzero(param_4,param_5);
  }
  iVar2 = 3;
  do {
    iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000080,6,0x80,
                            param_3 + param_2 * 0x100 & 0xffff,0,param_4,param_5 & 0xffff,5000);
    if (iVar1 == -0x6e || 0 < iVar1) {
      if ((iVar1 < 2) || (*(byte *)(param_4 + 1) == param_2)) {
        return iVar1;
      }
      iVar1 = -0x3d;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return iVar1;
    }
  } while( true );
}
