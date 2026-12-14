// 功能：启动串口 USB I/O：为 IN/OUT 端点分配请求，启动接收；成功后启动发送并 tty_wakeup，任一步失败释放已分配请求并返回错误码。
// 名称：gs_start_io
// 地址：0xc0615278
// 组件：Linux
// 反编译器：Ghidra 12.2

int gs_start_io(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + 0xb0;
  iVar5 = param_1 + 0xbc;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x74);
  iVar1 = gs_alloc_requests(uVar3,iVar4,0xc05da9e5,iVar5);
  if (iVar1 == 0) {
    iVar1 = gs_alloc_requests(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x70),param_1 + 0xe0,
                              0xc05db149,param_1 + 0xec);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 200) = 0;
      iVar2 = gs_start_rx(param_1);
      if (iVar2 == 0) {
        iVar1 = -5;
        gs_free_requests(uVar3,iVar4,iVar5);
        gs_free_requests(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x70),param_1 + 0xe0,
                         param_1 + 0xec);
      }
      else {
        gs_start_tx(param_1);
        tty_wakeup(*(undefined4 *)(param_1 + 0x4c));
      }
    }
    else {
      gs_free_requests(uVar3,iVar4,iVar5);
    }
  }
  return iVar1;
}
