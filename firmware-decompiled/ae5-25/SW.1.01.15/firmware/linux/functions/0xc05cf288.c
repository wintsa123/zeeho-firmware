// 功能：composite 恢复通知：调用 gadget 驱动 resume 回调与各函数 resume 回调，按配置 bMaxPower 与连接速度限制后调用 usb_gadget_vbus_draw 恢复供电。
// 名称：composite_resume
// 地址：0xc05cf288
// 组件：Linux
// 反编译器：Ghidra 12.2

void composite_resume(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x84);
  pcVar4 = *(code **)(*(int *)(iVar5 + 0x48) + 0x24);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(iVar5);
  }
  iVar2 = *(int *)(iVar5 + 0xc);
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar2 + 0x28);
    if ((int *)(iVar2 + 0x28) != piVar3) {
      do {
        if ((code *)piVar3[-3] != (code *)0x0) {
          (*(code *)piVar3[-3])(piVar3 + -0x16);
          iVar2 = *(int *)(iVar5 + 0xc);
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(iVar2 + 0x28));
    }
    uVar1 = *(ushort *)(iVar2 + 0x18);
    if (uVar1 == 0) {
      uVar1 = 2;
    }
    if (*(uint *)(param_1 + 0x24) < 5) {
      if (499 < uVar1) {
        uVar1 = 500;
      }
    }
    else if (899 < uVar1) {
      uVar1 = 900;
    }
    usb_gadget_vbus_draw(param_1,uVar1);
  }
  *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) & 0xfd;
  return;
}
