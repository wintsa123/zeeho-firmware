// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00110884
// 地址：0x110884
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00110884(int *param_1)

{
  int iVar1;
  byte *pbVar2;

  thunk_EXT_FUN_1002e096();
  if (((*param_1 != 0) && ((int)((uint)_DAT_0000062c << 0x1d) < 0)) &&
     (iVar1 = (*(code *)0x5f657461)(), iVar1 == 0)) {
    pbVar2 = (byte *)*param_1;
    if ((*(ushort *)(pbVar2 + 0x10a) & 1) == 0) {
      (**(code **)("get_auth_wifi" + (uint)*pbVar2 * 8 + 5))(pbVar2,0x628);
    }
  }
  FUN_00117ed4(*param_1);
  return;
}
