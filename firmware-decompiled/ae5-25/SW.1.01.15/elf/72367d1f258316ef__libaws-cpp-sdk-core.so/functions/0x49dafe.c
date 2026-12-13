// 功能：功能未能确认；函数体调用了 FUN_004acd16、FUN_004fbab4。
// 名称：s2n_connection_free_handshake
// 地址：0x49dafe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_free_handshake(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_004acd16(param_1 + 0x62c);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_004bb28c(param_1);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      if ((*(int *)(param_1 + 0x240) != *(int *)(param_1 + 0xb0)) &&
         (*(int *)(param_1 + 0x244) != *(int *)(param_1 + 0xb0))) {
        uVar2 = FUN_004a71e4(param_1 + 0xb0);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      iVar3 = FUN_00482b7a(param_1 + 0x60c);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = FUN_004f3dc8(param_1 + 0x940);
        if (iVar3 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          iVar3 = FUN_0048223a(param_1 + 0x60c,0);
          if (iVar3 < 0) {
            uVar2 = 0xffffffff;
          }
          else {
            iVar3 = FUN_004f89f4(param_1 + 0x940);
            if (iVar3 < 0) {
              uVar2 = 0xffffffff;
            }
            else {
              iVar3 = FUN_004f89f4(param_1 + 0xba0);
              if (iVar3 < 0) {
                uVar2 = 0xffffffff;
              }
              else {
                iVar3 = FUN_004f89f4(param_1 + 0x8fc);
                if (iVar3 < 0) {
                  uVar2 = 0xffffffff;
                }
                else {
                  iVar3 = FUN_004f89f4(param_1 + 0x920);
                  if (iVar3 < 0) {
                    uVar2 = 0xffffffff;
                  }
                  else {
                    iVar3 = FUN_004f89f4(param_1 + 0xc54);
                    if (iVar3 < 0) {
                      uVar2 = 0xffffffff;
                    }
                    else {
                      iVar3 = FUN_004f89f4(param_1 + 0xc64);
                      if (iVar3 < 0) {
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
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
