// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004207e4
// 地址：0x4207e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004207e4(int *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (_DAT_3d784047 << 0x16 < 0) {
      *(short *)(iVar1 + 0x1fc) = *(short *)(iVar1 + 0x1fc) + 1;
      *(char *)(*param_1 + 0x20c) = *(char *)(*param_1 + 0x20c) + '\x01';
      iVar1 = *param_1;
      if (iVar1 != 0) {
        uVar2 = *(uint *)(iVar1 + 0x21c) & 0xfffffff0;
        *(uint *)(iVar1 + 0x21c) = uVar2;
        *(uint *)(*param_1 + 0x21c) = uVar2 | 5;
      }
      _DAT_3d784047 = 0x200;
    }
    thunk_EXT_FUN_b4031002();
  }
  return;
}
