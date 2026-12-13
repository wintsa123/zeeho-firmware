// 功能：功能未能确认；可见对 disableIRQinterrupts、__tasklet_schedule 的调用。
// 名称：flow_cache_flush_per_cpu
// 地址：0xc063a370
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_flush_per_cpu(int *param_1)

{
  uint uVar1;
  int iVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar2 = *(int *)(*param_1 + 4);
  *(int **)(iVar2 + 0x20) = param_1;
  disableIRQinterrupts();
  uVar1 = *(uint *)(iVar2 + 0x14);
  *(uint *)(iVar2 + 0x14) = uVar1 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return;
  }
  __tasklet_schedule(iVar2 + 0x10,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
