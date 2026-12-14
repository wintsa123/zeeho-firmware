// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7f94，操作全局量 DAT_00440ce0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00223db8
// 地址：0x223db8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00223db8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;

  iVar3 = *(int *)(param_1 + 0x2dc) + -1;
  if (iVar3 < 0x30) {
    iVar3 = 0;
  }
  else if (iVar3 < 99) {
    iVar3 = 1;
  }
  else if (iVar3 < 0x18c) {
    iVar3 = 2;
  }
  else if (iVar3 < 0x630) {
    iVar3 = 3;
  }
  else if (iVar3 < 0x18c0) {
    iVar3 = 4;
  }
  else if (iVar3 < 0x2400) {
    iVar3 = 5;
  }
  else {
    iVar3 = 6;
  }
  uVar2 = *(uint *)(param_1 + 0x170c);
  uVar4 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar2 >> 3));
  bVar1 = (&DAT_00440ce0)[iVar3];
  iVar3 = bVar1 + uVar2;
  *(int *)(param_1 + 0x170c) = iVar3;
  uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << (uVar2 & 7)) >> (0x20 - bVar1 & 0xff);
  uVar5 = FUN_003e7f94(uVar4,*(undefined4 *)(param_1 + 0x2c4),uVar2,iVar3,param_4);
  *(int *)(param_1 + 0x10ac) = (int)((ulonglong)uVar5 >> 0x20);
  *(int *)(param_1 + 0x10b0) = (int)uVar5;
  return uVar4;
}
