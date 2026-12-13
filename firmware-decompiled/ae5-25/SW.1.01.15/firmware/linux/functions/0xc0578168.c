// 功能：功能未能确认；可见对 gckENTRYQUEUE_Dequeue、gckOS_ReadRegisterEx 的调用。
// 名称：gckEVENT_Interrupt
// 地址：0xc0578168
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckEVENT_Interrupt(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puStack_20;
  int aiStack_1c [2];

  if ((int)(param_2 << 2) < 0) {
    param_2 = param_2 & 0xdfffffff;
    gckENTRYQUEUE_Dequeue(*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x9c,&puStack_20);
    do {
      gckOS_ReadRegisterEx
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8),4,
                 aiStack_1c);
    } while (aiStack_1c[0] != 0x7fffffff);
    gckHARDWARE_Execute(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),*puStack_20,puStack_20[1]);
  }
  uVar2 = 0;
  *(uint *)(param_1 + 0x3c8) = *(uint *)(param_1 + 0x3c8) | param_2;
  do {
    while (uVar1 = uVar2 & 0xff, uVar2 = uVar2 + 1, (1 << uVar1 & param_2) == 0) {
      if (uVar2 == 0x1d) {
        return 0;
      }
    }
    gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x450),aiStack_1c);
  } while (uVar2 != 0x1d);
  return 0;
}
