// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040f99e
// 地址：0x40f99e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f99e(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *(short *)(iVar1 + 0x170) = *(short *)(iVar1 + 0x26e);
  *(ushort *)(iVar1 + 0x1e0) = *(ushort *)(iVar1 + 0x1e0) & 0xfff7;
  if (*(short *)(iVar1 + 0x26e) != 0) {
    (*_DAT_39200005)();
    (*_DAT_8d400001)();
  }
  FUN_00414ae4(iVar1,0);
  DAT_8d400013 = DAT_8d400013 & 0xfe;
  return;
}
