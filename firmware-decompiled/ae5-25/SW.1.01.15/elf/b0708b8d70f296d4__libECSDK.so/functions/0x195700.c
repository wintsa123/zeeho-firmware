// 功能：功能未能确认；检查条件 *param_1 == 0x24。
// 名称：FUN_00195700
// 地址：0x195700
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00195700(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_001a0fc0(*param_1);
    if (iVar1 == 0) break;
    iVar2 = (*param_1 - 0x30) + iVar2 * 10;
    param_1 = param_1 + 1;
  }
  if (iVar2 != 0) {
    if (*param_1 == 0x24) {
      *param_2 = param_1 + 1;
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
