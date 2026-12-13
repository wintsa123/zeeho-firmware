// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：composite_disconnect
// 地址：0xc05cecc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void composite_disconnect(int param_1)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x84);
  if (iVar4 != 0) {
    disableIRQinterrupts();
    *(byte *)(iVar4 + 0x24) = *(byte *)(iVar4 + 0x24) & 0xfd;
    if (*(int *)(iVar4 + 0xc) != 0) {
      piVar1 = (int *)(*(int *)(iVar4 + 0xc) + 0x28);
      piVar2 = (int *)*piVar1;
      if (piVar2 != piVar1) {
        do {
          if ((code *)piVar2[-7] != (code *)0x0) {
            (*(code *)piVar2[-7])(piVar2 + -0x16);
          }
          piVar2[2] = 0;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)(*(int *)(iVar4 + 0xc) + 0x28));
      }
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x58) = 0;
    }
    pcVar3 = *(code **)(*(int *)(iVar4 + 0x48) + 0x1c);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(iVar4);
    }
  }
  return;
}
