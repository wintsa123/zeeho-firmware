// 功能：功能未能确认；可见对 __usb_hcd_giveback_urb、disableIRQinterrupts 的调用。
// 名称：usb_hcd_giveback_urb
// 地址：0xc05bf09c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_giveback_urb(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  byte in_Q;

  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_2 + 0x10) = param_3;
  }
  if ((-1 < *(int *)(*(int *)(param_1 + 0x9c) + 0x10) << 0x17) &&
     (*(int *)(*(int *)(param_2 + 0x28) + 0x30) != 0)) {
    __usb_hcd_giveback_urb(param_2);
    return;
  }
  bVar5 = -1 < *(int *)(param_2 + 0x30);
  if (bVar5) {
    pcVar4 = (char *)(param_1 + 0xc4);
  }
  else {
    pcVar4 = (char *)(param_1 + 0xe8);
  }
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar2 = pcVar4 + 4;
  *(int *)(pcVar4 + 8) = param_2 + 0x14;
  *(char **)(param_2 + 0x14) = pcVar2;
  *(int **)(param_2 + 0x18) = piVar1;
  *piVar1 = param_2 + 0x14;
  if (*pcVar4 == '\0') {
    if (bVar5) {
      disableIRQinterrupts();
      uVar3 = *(uint *)(pcVar4 + 0x10);
      *(uint *)(pcVar4 + 0x10) = uVar3 | 1;
      if (-1 < (int)(uVar3 << 0x1f)) {
        __tasklet_hi_schedule(pcVar4 + 0xc);
        return;
      }
    }
    else {
      disableIRQinterrupts();
      uVar3 = *(uint *)(pcVar4 + 0x10);
      *(uint *)(pcVar4 + 0x10) = uVar3 | 1;
      if (-1 < (int)(uVar3 << 0x1f)) {
        __tasklet_schedule(pcVar4 + 0xc,
                           (uint)(byte)(((int)pcVar2 < 0) << 4 | (pcVar2 == (char *)0x0) << 3 |
                                        ((char *)0xfffffffb < pcVar4) << 2 |
                                        SCARRY4((int)pcVar4,4) << 1 | in_Q) << 0x1b);
        return;
      }
    }
  }
  return;
}
