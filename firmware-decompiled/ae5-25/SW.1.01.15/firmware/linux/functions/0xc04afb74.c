// 功能：功能未能确认；可见对 buffer_io_error、disableIRQinterrupts 的调用。
// 名称：end_buffer_write_sync
// 地址：0xc04afb74
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_buffer_write_sync(uint *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int extraout_r1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  if (param_2 == 0) {
    buffer_io_error(param_1,", lost sync page write");
    disableIRQinterrupts();
    *param_1 = *param_1 | 0x800;
    bVar1 = ((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
            ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
            (in_cpsr >> 0x1b & 1) != 0;
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xfffffffe;
    param_2 = extraout_r1;
  }
  else {
    bVar1 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    *param_1 = *param_1 | 1;
  }
  unlock_buffer(param_1,param_2,(uint)bVar1 << 0x1b);
  param_1 = param_1 + 0xe;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = *param_1 - 1;
  return;
}
