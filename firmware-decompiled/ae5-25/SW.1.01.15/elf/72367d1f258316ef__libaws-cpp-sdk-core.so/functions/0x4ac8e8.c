// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_004ac8e8
// 地址：0x4ac8e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ac8e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00512dc4(param_1);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00512dc4(param_1 + 0xf0);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = FUN_00512dc4(param_1 + 0x1e0);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = FUN_00512dc4(param_1 + 0x2d0);
          if (iVar1 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar1 = FUN_00512dc4(param_1 + 0x3c0);
            if (iVar1 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              iVar1 = FUN_00512dc4(param_1 + 0x4b0);
              if (iVar1 < 0) {
                uVar2 = 0xffffffff;
              }
              else {
                iVar1 = FUN_00512dc4(param_1 + 0x5a0);
                if (iVar1 < 0) {
                  uVar2 = 0xffffffff;
                }
                else {
                  iVar1 = FUN_00512dc4(param_1 + 0x6c0);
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
      }
    }
  }
  return uVar2;
}
