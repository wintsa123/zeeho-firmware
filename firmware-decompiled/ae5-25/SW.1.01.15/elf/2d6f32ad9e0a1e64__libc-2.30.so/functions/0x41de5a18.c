// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xd0adff0、0x100、0xd0adfef，返回处理结果。
// 名称：FUN_41de5a18
// 地址：0x41de5a18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de5a18(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_1;
  if (iVar1 == -0xd0adff0) {
    return 0x100;
  }
  if (iVar1 < -0xd0adfef) {
    if (iVar1 == -0x6edc97c2) {
      return 0xff;
    }
    if (iVar1 == -0x5afe030b) {
      uVar2 = 0x40;
    }
    else {
      uVar2 = 0x20;
    }
    return uVar2;
  }
  if (iVar1 != 0x15013346) {
    if (iVar1 < 0x15013347) {
      if (iVar1 != 0x11954) {
        if (iVar1 < 0x11955) {
          if (iVar1 != 0x517b) {
            if (iVar1 == 0xef53) {
              uVar2 = 0x40;
            }
            else {
              uVar2 = 0x20;
            }
            return uVar2;
          }
        }
        else if (iVar1 != 0x27e0eb) {
          if (iVar1 == 0xbd00bd0) {
            uVar2 = 0x40;
          }
          else {
            uVar2 = 0x20;
          }
          return uVar2;
        }
      }
    }
    else if (iVar1 != 0x5346544e) {
      if (iVar1 < 0x5346544f) {
        if (iVar1 != 0x3153464a) {
          if (iVar1 == 0x52654973) {
            uVar2 = 0x40;
          }
          else {
            uVar2 = 0x20;
          }
          return uVar2;
        }
      }
      else if (iVar1 != 0x54190100) {
        if (iVar1 == 0x58465342) {
          uVar2 = 0x40;
        }
        else {
          uVar2 = 0x20;
        }
        return uVar2;
      }
    }
  }
  return 0x40;
}
