// 功能：功能未能确认；写入全局状态 0x200008a4、0x200008a8；检查 param_1 != 0。
// 名称：FUN_08017894
// 地址：0x8017894
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08017894(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  _DAT_200008a4 = 0;
  _DAT_200008a8 = 0;
  _DAT_200008ac = 0;
  _DAT_200008b0 = 0;
  DAT_200008fc = 0;
  DAT_200008d8 = 0;
  DAT_20000920 = 0;
  DAT_20000924 = 1;
  DAT_200008c4 = 0;
  _DAT_200008c8 = 0;
  _DAT_200008cc = 0;
  _DAT_200008d0 = 0;
  _DAT_200008d4 = 0;
  if (param_1 != 0) {
    FUN_080177ec(0,0,0,0,param_4);
    uVar1 = *(uint *)(**(int **)(*_DAT_20000874 + 0x24) + 4);
    if (uVar1 < 5) {
      DAT_20000908 = 0;
    }
    else if (DAT_20000900 < 3) {
      DAT_20000908 = 1;
      _DAT_20000904 = uVar1;
    }
    else {
      _DAT_20000904 = *(uint *)(**(int **)(*_DAT_20000874 + 0x24) + 8);
      DAT_20000908 = 2;
    }
    uVar1 = *(uint *)(**(int **)(*_DAT_20000874 + 0x24) + 0x24);
    if (uVar1 < 5) {
      DAT_20000914 = 0;
    }
    else if (DAT_2000090c < 3) {
      DAT_20000914 = 1;
      _DAT_20000910 = uVar1;
    }
    else {
      DAT_20000914 = 2;
      _DAT_20000910 = *(uint *)(**(int **)(*_DAT_20000874 + 0x24) + 0x28);
    }
    DAT_20000918 = 0;
  }
  return;
}
