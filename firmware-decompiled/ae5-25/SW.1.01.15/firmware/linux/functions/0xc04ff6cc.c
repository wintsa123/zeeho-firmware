// 功能：功能未能确认；可见对 down_write、disableIRQinterrupts 的调用。
// 名称：key_revoke
// 地址：0xc04ff6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_revoke(int param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  int aiStack_20 [5];

  down_write(param_1 + 0x14);
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar1 = uVar2 | 2;
  *(uint *)(param_1 + 0x44) = uVar1;
  if ((-1 < (int)(uVar2 << 0x1e)) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x48) + 0x24), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1,uVar1,
              (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  }
  current_kernel_time64(aiStack_20);
  if (*(int *)(param_1 + 0x28) == 0 || aiStack_20[0] < *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = aiStack_20[0];
    key_schedule_gc(aiStack_20[0] + 300);
  }
  up_write(param_1 + 0x14);
  return;
}
