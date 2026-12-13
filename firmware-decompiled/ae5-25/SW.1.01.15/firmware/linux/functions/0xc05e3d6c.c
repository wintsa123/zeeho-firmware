// 功能：功能未能确认；可见对 serio_reconnect_driver、serio_disconnect_port 的调用。
// 名称：serio_reconnect_subtree
// 地址：0xc05e3d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_reconnect_subtree(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  do {
    iVar2 = serio_reconnect_driver(iVar3);
    if (iVar2 == 0) {
      if ((int *)(iVar3 + 0xec) == *(int **)(iVar3 + 0xec)) goto joined_r0xc05e3da2;
      iVar2 = *(int *)(iVar3 + 0xec);
    }
    else {
      serio_disconnect_port(iVar3);
      serio_find_driver(iVar3);
joined_r0xc05e3da2:
      do {
        if (iVar3 == param_1) {
          return;
        }
        piVar1 = (int *)(iVar3 + 0xe0);
        iVar2 = *(int *)(iVar3 + 0xe4);
        iVar3 = *piVar1;
      } while (iVar2 == *piVar1 + 0xec);
    }
    iVar3 = iVar2 + -0xe4;
    if (iVar3 == param_1) {
      return;
    }
  } while( true );
}
