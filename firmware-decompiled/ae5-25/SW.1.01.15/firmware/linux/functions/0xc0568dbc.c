// 功能：功能未能确认；可见对 extract_entropy、disableIRQinterrupts 的调用。
// 名称：_xfer_secondary_pool
// 地址：0xc0568dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0568de4) */

void _xfer_secondary_pool(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  if ((*(byte *)(param_1 + 0x30) & 2) == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0;
  }
  if (param_2 < 8) {
    param_2 = 8;
  }
  if (0x7f < param_2) {
    param_2 = 0x80;
  }
  iVar1 = extract_entropy(*(undefined4 *)(param_1 + 0xc),auStack_90,param_2,8,uVar2);
  disableIRQinterrupts();
  _mix_pool_bytes(param_1,auStack_90,iVar1);
  credit_entropy_bits(param_1,iVar1 << 3);
  return;
}
