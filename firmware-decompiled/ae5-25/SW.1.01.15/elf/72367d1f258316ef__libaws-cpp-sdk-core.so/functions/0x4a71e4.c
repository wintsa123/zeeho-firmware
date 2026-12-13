// 功能：功能未能确认；可见调用方 s2n_connection_free。
// 名称：FUN_004a71e4
// 地址：0x4a71e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a71e4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_005161f4(*param_1 + 0x10);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_005161f4(*param_1 + 0x4a0);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = FUN_00502680(*param_1 + 4);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = FUN_00502680(*param_1 + 8);
          if (iVar1 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar1 = FUN_004f7fdc(param_1,0x960);
            if (iVar1 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  return uVar2;
}
