// 功能：提交 gserial 接收请求：从端口空闲请求链表取请求、设置最大包长并调用 usb_ep_queue 投递到 OUT 端点，队列已满或已提交 16 个即停止，返回已提交数量。
// 名称：gs_start_rx
// 地址：0xc05daa94
// 组件：Linux
// 反编译器：Ghidra 12.2

int gs_start_rx(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0xb8);
  iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x74);
  while( true ) {
    if (param_1 + 0xb0 == *(int *)(param_1 + 0xb0)) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      return iVar1;
    }
    if (0xf < iVar1) {
      return iVar1;
    }
    piVar3 = *(int **)(param_1 + 0xb0);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    piVar3[-8] = (uint)*(ushort *)(iVar4 + 0x1a);
    iVar1 = usb_ep_queue(iVar4,piVar3 + -9,0x2080020);
    if (iVar1 != 0) break;
    iVar1 = *(int *)(param_1 + 0xb8) + 1;
    *(int *)(param_1 + 0xb8) = iVar1;
    if (*(int *)(param_1 + 0xa8) == 0) {
      return iVar1;
    }
  }
  printk(&DAT_c0777db4,"gs_start_rx","queue",*(undefined4 *)(iVar4 + 4),iVar1);
  iVar1 = *(int *)(param_1 + 0xb0);
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  piVar3[1] = param_1 + 0xb0;
  *(int **)(param_1 + 0xb0) = piVar3;
  return *(int *)(param_1 + 0xb8);
}
