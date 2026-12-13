// 功能：功能未能确认；串口的插入路径（uart_insert_char），调用 __tty_insert_flip_char。
// 名称：uart_insert_char
// 地址：0xc0566360
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_insert_char(int param_1,uint param_2,uint param_3,undefined4 param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = *(uint *)(param_1 + 0x54);
  iVar3 = *(int *)(param_1 + 0x58);
  if ((param_2 & ~param_3 & uVar1) != 0) goto LAB_c056639e;
  iVar2 = *(int *)(iVar3 + 0x48);
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    if ((param_5 == '\0') && (iVar4 = *(int *)(iVar2 + 4), iVar4 < *(int *)(iVar2 + 8))) {
LAB_c0566392:
      *(int *)(iVar2 + 4) = iVar4 + 1;
      *(char *)(iVar2 + 0x18 + iVar4) = (char)param_4;
      uVar1 = *(uint *)(param_1 + 0x54);
      goto LAB_c056639e;
    }
  }
  else if (*(int *)(iVar2 + 4) < *(int *)(iVar2 + 8)) {
    *(char *)(*(int *)(iVar2 + 4) + iVar2 + 0x18 + *(int *)(iVar2 + 8)) = param_5;
    iVar4 = *(int *)(iVar2 + 4);
    goto LAB_c0566392;
  }
  iVar2 = __tty_insert_flip_char(iVar3);
  if (iVar2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x54);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x54);
  }
LAB_c056639e:
  if ((param_3 & param_2 & ~uVar1) != 0) {
    iVar2 = *(int *)(iVar3 + 0x48);
    uVar1 = *(uint *)(iVar2 + 0x14) & 1;
    if (uVar1 == 0) {
      if (*(int *)(iVar2 + 4) < *(int *)(iVar2 + 8)) {
        *(undefined1 *)(*(int *)(iVar2 + 4) + iVar2 + 0x18 + *(int *)(iVar2 + 8)) = 4;
        iVar3 = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iVar3 + 1;
        *(undefined1 *)(iVar2 + 0x18 + iVar3) = 0;
        return;
      }
    }
    iVar3 = __tty_insert_flip_char(iVar3,0,4,uVar1,param_4);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    }
  }
  return;
}
