// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_000950ae
// 地址：0x950ae
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000950ae(int *param_1)

{
  int iVar1;
  uint uVar2;

  while( true ) {
    iVar1 = FUN_00095028(param_1);
    if (iVar1 != 0x5c) {
      return iVar1;
    }
    if (*param_1 == 0) {
      uVar2 = param_1[2];
      if (uVar2 == 0) {
        do {
          uVar2 = FUN_0009ce5c(param_1[4]);
        } while (uVar2 == 0);
        param_1[2] = uVar2;
      }
    }
    else {
      uVar2 = (uint)*(byte *)(*param_1 + 1);
    }
    if (uVar2 != 10) break;
    FUN_0004fec8(param_1);
    FUN_0004fec8(param_1);
  }
  return 0x5c;
}
