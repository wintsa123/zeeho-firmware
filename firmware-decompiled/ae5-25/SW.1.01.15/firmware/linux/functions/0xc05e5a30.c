// 功能：功能未能确认；可见对 disableIRQinterrupts、input_pass_values_part_0 的调用。
// 名称：input_repeat_key
// 地址：0xc05e5a30
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_repeat_key(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char in_CY;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 0xc4);
  uVar2 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = uVar3;
  }
  if ((((int)((*(uint *)(param_1 + 0xf0 + ((int)uVar2 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f) < 0) &&
      (uVar3 < 0x300)) &&
     ((int)((*(uint *)(param_1 + 0x1c + ((int)uVar2 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f) < 0)) {
    uStack_1e = (undefined2)uVar3;
    uStack_20 = 1;
    uStack_14 = 1;
    uStack_1c = 2;
    uStack_18 = 0;
    input_pass_values_part_0(param_1,&uStack_20);
    if (*(int *)(param_1 + 0xe4) != 0) {
      iVar1 = __msecs_to_jiffies();
      mod_timer(param_1 + 200,iVar1 + -30000);
    }
  }
  return;
}
