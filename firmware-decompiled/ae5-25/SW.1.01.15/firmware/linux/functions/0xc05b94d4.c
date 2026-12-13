// 功能：功能未能确认；可见对 disableIRQinterrupts、usb_autopm_get_interface_no_resume 的调用。
// 名称：kick_khubd
// 地址：0xc05b94d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kick_khubd(int *param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  disableIRQinterrupts();
  bVar1 = *(byte *)(param_1 + 0x21);
  if (((bVar1 & 4) == 0) && (piVar4 = param_1 + 0xb, piVar4 == (int *)param_1[0xb])) {
    param_1[0xb] = (int)&DAT_c0825028;
    piVar2 = DAT_c082502c;
    piVar3 = piVar4;
    param_1[0xc] = (int)DAT_c082502c;
    DAT_c082502c = piVar3;
    *piVar2 = (int)piVar4;
    usb_autopm_get_interface_no_resume(*param_1 + -0x20);
    __wake_up(&DAT_c0825030,3,1,bVar1 & 4);
  }
  return;
}
