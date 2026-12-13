// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x488 处的操作。
// 名称：ip_tunnel_uninit
// 地址：0xc06838e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_uninit(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x490) + 0x6c0) + *(int *)(param_1 + 0x500) * 4 + 8
                    );
  if (*piVar2 != param_1) {
    if (*(char *)(param_1 + 0x508) != '\0') {
      piVar2[0x81] = 0;
    }
    piVar2 = *(int **)(param_1 + 0x488);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x484);
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 4) = piVar2;
      }
      *(undefined4 *)(param_1 + 0x488) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x4ac) = 0xffff8ad0;
  return;
}
