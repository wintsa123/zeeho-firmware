// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：xfrm_dst_ifdown
// 地址：0xc0689b3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_dst_ifdown(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return;
  }
  while( true ) {
    iVar1 = DAT_c082e38c;
    if (*(int *)(iVar2 + 0x24) == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) != param_2) break;
    *(int *)(iVar2 + 0xc) = DAT_c082e38c;
    disableIRQinterrupts();
    **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + 1;
    disableIRQinterrupts();
    **(int **)(param_2 + 0x29c) = **(int **)(param_2 + 0x29c) + -1;
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 == 0) {
      return;
    }
  }
  return;
}
