// 功能：功能未能确认；函数体调用了 FUN_0050dd28、FUN_00512360。
// 名称：FUN_004ac9be
// 地址：0x4ac9be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ac9be(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0050dd28();
  if (iVar1 != 0) {
    iVar1 = FUN_00512360(param_1);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512360(param_1 + 0x5a0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_005124f0(param_1,1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_005124f0(param_1 + 0xf0,2);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_005124f0(param_1 + 0x1e0,3);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = FUN_005124f0(param_1 + 0x2d0,4);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = FUN_005124f0(param_1 + 0x3c0,5);
          if (iVar1 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar1 = FUN_005124f0(param_1 + 0x4b0,6);
            if (iVar1 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              iVar1 = FUN_005124f0(param_1 + 0x5a0,7);
              if (iVar1 < 0) {
                uVar2 = 0xffffffff;
              }
              else {
                iVar1 = FUN_005124f0(param_1 + 0x6c0,0);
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
  return uVar2;
}
