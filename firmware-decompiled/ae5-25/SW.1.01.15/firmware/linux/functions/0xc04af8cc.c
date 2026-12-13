// 功能：功能未能确认；可见对 disableIRQinterrupts、bio_put 的调用。
// 名称：end_bio_bh_io_sync
// 地址：0xc04af8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_bio_bh_io_sync(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  char in_OV;
  byte in_Q;

  puVar1 = *(uint **)(param_1 + 0x44);
  iVar2 = (uint)*(ushort *)(param_1 + 0x10) << 0x19;
  if (iVar2 < 0) {
    param_3 = (uint)(byte)((iVar2 == 0) << 3 | 0x10U |
                           ((*(ushort *)(param_1 + 0x10) & 0x80) != 0) << 2 | in_OV << 1 | in_Q) <<
              0x1b;
    disableIRQinterrupts();
    *puVar1 = *puVar1 | 0x2000;
  }
  (*(code *)puVar1[9])(puVar1,*(int *)(param_1 + 8) == 0,param_3);
  bio_put(param_1);
  return;
}
