// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2068、0x40e。
// 名称：FUN_ram_02e25e7e
// 地址：0x2e25e7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25e7e(byte param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  uVar2 = (uint)param_1;
  if ((uVar2 != 0xff) && (param_3 != 0 || param_4 != 0)) {
    iVar3 = param_5 + uVar2 * 0x88;
    bVar1 = *(byte *)(iVar3 + 0x2068);
    if (bVar1 < 0x10) {
      piVar4 = (int *)(param_5 + ((uint)bVar1 + uVar2 * 0x11 + 0x40e) * 8);
      *piVar4 = param_3;
      piVar4[1] = param_4;
      *(ushort *)(iVar3 + 0x2068) = bVar1 + 1 & 0xff;
    }
  }
  return;
}
