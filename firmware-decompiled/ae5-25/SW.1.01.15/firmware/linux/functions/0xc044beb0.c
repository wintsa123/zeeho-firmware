// 功能：尝试解绑指定 clocksource：检查其是否正在使用或有引用，禁止解绑当前时钟源，必要时重新选择替代者并返回错误码。
// 名称：clocksource_unbind
// 地址：0xc044beb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clocksource_unbind(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = _DAT_c0840c94;
  if ((_DAT_c0840c94 == param_1) && (__clocksource_select(1), _DAT_c0840c94 == iVar1)) {
    return 0xfffffff0;
  }
  piVar2 = *(int **)(param_1 + 0x38);
  iVar1 = *(int *)(param_1 + 0x34);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0x34) = param_1 + 0x34;
  *(int *)(param_1 + 0x38) = param_1 + 0x34;
  return 0;
}
