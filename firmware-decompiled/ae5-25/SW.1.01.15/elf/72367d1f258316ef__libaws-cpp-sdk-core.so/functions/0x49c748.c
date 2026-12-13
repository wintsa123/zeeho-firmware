// 功能：功能未能确认；可见调用方 s2n_connection_free。
// 名称：FUN_0049c748
// 地址：0x49c748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0049c748(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_0047b740(param_1 + 0x364);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0047ac08(param_1 + 0x364);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = FUN_0047b740(param_1 + 0x38c);
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar2 = FUN_0047ac08(param_1 + 0x38c);
        if (iVar2 < 0) {
          uVar3 = 0xffffffff;
        }
        else {
          FUN_004ec53c(param_1 + 0xb78);
          iVar2 = FUN_00504a74(param_1 + 0x248);
          if (iVar2 < 0) {
            uVar3 = 0xffffffff;
          }
          else {
            uVar3 = FUN_0049c628(param_1);
            cVar1 = FUN_004fbab4(uVar3);
            if (cVar1 == '\x01') {
              iVar2 = FUN_004b3494(param_1 + 0x30c);
              if (iVar2 < 0) {
                uVar3 = 0xffffffff;
              }
              else {
                iVar2 = FUN_004f89f4(param_1 + 0x3b4);
                if (iVar2 < 0) {
                  uVar3 = 0xffffffff;
                }
                else {
                  iVar2 = FUN_004f89f4(param_1 + 0x910);
                  if (iVar2 < 0) {
                    uVar3 = 0xffffffff;
                  }
                  else {
                    uVar3 = 0;
                  }
                }
              }
            }
            else {
              uVar3 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar3;
}
