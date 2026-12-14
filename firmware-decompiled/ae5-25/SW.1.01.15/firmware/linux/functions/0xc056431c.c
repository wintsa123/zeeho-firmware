// 功能：设置串口 modem 控制线：加锁取端口并调用驱动 tiocmset 回调修改 DTR/RTS 等信号。
// 名称：uart_tiocmset
// 地址：0xc056431c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_tiocmset(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x168);
  iVar4 = iVar3 + 0x7c;
  mutex_lock(iVar4);
  iVar3 = *(int *)(iVar3 + 0xc4);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x114) << 0x1e < 0)) {
    uVar2 = 0xfffffffb;
  }
  else {
    disableIRQinterrupts();
    uVar1 = *(uint *)(iVar3 + 0xa0);
    param_2 = uVar1 & ~param_3 | param_2;
    *(uint *)(iVar3 + 0xa0) = param_2;
    if (uVar1 != param_2) {
      (**(code **)(*(int *)(iVar3 + 0xac) + 4))();
    }
    uVar2 = 0;
  }
  mutex_unlock(iVar4);
  return uVar2;
}
