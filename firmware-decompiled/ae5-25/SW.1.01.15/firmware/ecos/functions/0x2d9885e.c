// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98804，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9885e
// 地址：0x2d9885e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9885e(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_ram_02d98804();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(iVar2 + 0x2d3d0) == 7) {
    if ((*(byte *)(iVar2 + 0x2d3d6) >> 6 & 1) == 0) {
      *(undefined2 *)(iVar2 + 0x2d3d0) = 9;
      iVar1 = 6;
    }
    else {
      iVar1 = 4;
    }
    if ((*(byte *)(iVar1 + iVar2 + 0x2d3d4) >> 6 & 1) == 0) {
      *(short *)(iVar2 + 0x2d3d0) = *(short *)(iVar2 + 0x2d3d0) + 2;
    }
    if (*(short *)(iVar2 + 0x2d3d0) != 7) {
      return 1;
    }
  }
  *(code **)(iVar2 + 8) = FUN_ram_02d98b5c;
  return 1;
}
