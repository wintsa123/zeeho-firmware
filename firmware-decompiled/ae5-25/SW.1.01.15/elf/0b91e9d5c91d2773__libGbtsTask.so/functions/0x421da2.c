// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00421da2
// 地址：0x421da2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421da2(int *param_1)

{
  int iVar1;
  byte *pbVar2;

  thunk_EXT_FUN_b4031002();
  if (((*param_1 != 0) && ((int)((uint)_DAT_059c0010 << 0x1d) < 0)) &&
     (iVar1 = (*_DAT_32c00001)(), iVar1 == 0)) {
    pbVar2 = (byte *)*param_1;
    if ((*(ushort *)(pbVar2 + 0x10a) & 1) == 0) {
      (**(code **)((uint)*pbVar2 * 8 + 0x6280005))(pbVar2,0x3d780000);
    }
  }
  FUN_004293f2(*param_1);
  return;
}
