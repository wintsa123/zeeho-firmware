// 功能：功能未能确认；可见对 key_payload_reserve、call_rcu_sched 的调用。
// 名称：user_update
// 地址：0xc0503504
// 组件：Linux
// 反编译器：Ghidra 12.2

int user_update(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = key_payload_reserve(param_1,*(undefined4 *)(param_2 + 0x18));
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x20);
    if (*(short *)(param_1 + 0x40) == 1) {
      iVar2 = *(int *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 4) = 0;
      if (iVar2 != 0) {
        call_rcu_sched();
        return iVar1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 4) = 0;
    }
  }
  return iVar1;
}
