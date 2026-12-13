// 功能：功能未能确认；USB 设备的获取路径（usb_get_string），调用 usb_control_msg。
// 名称：usb_get_string
// 地址：0xc05c1c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_string(int *param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = 3;
  do {
    iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000080,6,0x80,param_3 + 0x300,param_2,
                            param_4,param_5,5000);
    if ((iVar1 + 0x20U & 0xffffffdf) != 0) {
      if ((iVar1 < 2) || (*(char *)(param_4 + 1) == '\x03')) {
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
