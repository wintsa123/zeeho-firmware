// 功能：功能未能确认；可见将 0x32 写入 param_1 偏移 0x5c 处的操作。
// 名称：FUN_ram_02d438da
// 地址：0x2d438da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d438da(int param_1)

{
  int *piVar2;
  int *piVar1;

  FUN_ram_02d10b6c(param_1,0,0x70);
  *(undefined4 *)(param_1 + 0x5c) = 0x32;
  *(undefined4 *)(param_1 + 0x60) = 0x19;
  *(undefined4 *)(param_1 + 100) = 0x10;
  *(undefined4 *)(param_1 + 0x68) = 0xc;
  piVar1 = (int *)(param_1 + 0x5c);
  do {
    piVar2 = piVar1 + 1;
    piVar1[-8] = *piVar1 * 100;
    piVar1[-4] = 0x7fffffff / (*piVar1 * 100);
    piVar1 = piVar2;
  } while (piVar2 != (int *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0x6400;
  *(undefined4 *)(param_1 + 0x2c) = 0x6400;
  *(undefined4 *)(param_1 + 0x30) = 0x6400;
  *(undefined4 *)(param_1 + 0x34) = 0x6400;
  return 0;
}
