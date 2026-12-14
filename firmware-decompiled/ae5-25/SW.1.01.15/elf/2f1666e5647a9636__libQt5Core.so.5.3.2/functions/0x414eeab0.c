// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414ee730，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414eeab0
// 地址：0x414eeab0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414eeab0(int param_1,undefined1 param_2)

{
  short sVar1;
  undefined4 uVar2;

  sVar1 = *(short *)(param_1 + 0x50);
  *(short *)(param_1 + 0x50) = sVar1 + 1;
  *(undefined1 *)(sVar1 + param_1 + 0x52) = param_2;
  if (0x6f < sVar1) {
    while( true ) {
      sVar1 = *(short *)(param_1 + 0x50);
      if (0x7f < sVar1) break;
      *(short *)(param_1 + 0x50) = sVar1 + 1;
      *(undefined1 *)(sVar1 + param_1 + 0x52) = 0;
    }
    param_1 = FUN_414ee730();
  }
  while( true ) {
    sVar1 = *(short *)(param_1 + 0x50);
    if (0x6f < sVar1) break;
    *(short *)(param_1 + 0x50) = sVar1 + 1;
    *(undefined1 *)(sVar1 + param_1 + 0x52) = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  *(char *)(param_1 + 0xc2) = (char)((uint)uVar2 >> 0x18);
  *(char *)(param_1 + 0xc3) = (char)((uint)uVar2 >> 0x10);
  *(char *)(param_1 + 0xc4) = (char)((uint)uVar2 >> 8);
  *(char *)(param_1 + 0xc5) = (char)uVar2;
  *(char *)(param_1 + 199) = (char)((uint)*(undefined4 *)(param_1 + 0x40) >> 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  *(ushort *)(param_1 + 200) = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
  *(char *)(param_1 + 0xc6) = (char)((uint)*(undefined4 *)(param_1 + 0x40) >> 0x18);
  *(char *)(param_1 + 0xca) = (char)((uint)uVar2 >> 0x18);
  *(char *)(param_1 + 0xcb) = (char)((uint)uVar2 >> 0x10);
  *(char *)(param_1 + 0xcc) = (char)((uint)uVar2 >> 8);
  *(char *)(param_1 + 0xcd) = (char)uVar2;
  *(char *)(param_1 + 0xce) = (char)((uint)*(undefined4 *)(param_1 + 0x48) >> 0x18);
  *(char *)(param_1 + 0xcf) = (char)((uint)*(undefined4 *)(param_1 + 0x48) >> 0x10);
  *(ushort *)(param_1 + 0xd0) = *(ushort *)(param_1 + 0x48) << 8 | *(ushort *)(param_1 + 0x48) >> 8;
  FUN_414ee730();
  return;
}
