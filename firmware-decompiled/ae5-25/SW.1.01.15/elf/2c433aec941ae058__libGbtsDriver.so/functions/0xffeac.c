// 功能：QCA6125 补丁 0x3a82c，通过 0x1520c 槽识别操作码，对 0x2034 等类型结合输入长度和返回编号选择处理分支。
// 名称：FUN_000ffeac
// 地址：0xffeac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3a82c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ffeac(int param_1,ushort *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  short sVar8;
  short sVar7;

  iVar2 = (*(code *)*_DAT_0003a974)(*param_2);
  if (iVar2 != 0) {
    uVar3 = (uint)*param_2;
    iVar2 = uVar3 - _DAT_0003a978;
    if (uVar3 == _DAT_0003a978) {
      if (*(char *)(param_1 + 2) == '\x04') {
        func_0x00055d7c(param_1 + 4,param_1 + 3,4);
        return 0;
      }
      return 0x12;
    }
    if ((int)uVar3 < (int)_DAT_0003a978) {
      if (uVar3 != _DAT_0003a97c) {
        if ((int)_DAT_0003a97c <= (int)uVar3) {
          iVar2 = (uVar3 - _DAT_0003a97c) + _DAT_0003a988;
          if (iVar2 == 0) {
            if (*(char *)(param_1 + 2) == '\0') {
              return 0;
            }
          }
          else {
            if (iVar2 + _DAT_0003a98c != 0) goto LAB_0003a890;
            if (*(char *)(param_1 + 2) == '\x03') {
              func_0x00055d7c(param_1 + 4,param_1 + 3,3);
              return 0;
            }
          }
          return 0x12;
        }
        if (((uVar3 + _DAT_0003a980 != 0) &&
            (iVar2 = uVar3 + _DAT_0003a980 + _DAT_0003a984, iVar2 != 0)) && (iVar2 != 1)) {
LAB_0003a890:
          uVar4 = func_0x00055d70(param_1,param_2);
          return uVar4;
        }
      }
    }
    else if (iVar2 != 0x24) {
      if (iVar2 < 0x25) {
        if (iVar2 == 0xd) {
          cVar1 = '\b';
          if (*(char *)(param_1 + 5) == '\x05') {
            cVar1 = '\r';
          }
          if (*(char *)(param_1 + 2) != cVar1) {
            return 0x12;
          }
        }
        else if (iVar2 == 0xf) {
          uVar3 = (uint)*(byte *)(param_1 + 0xc);
          sVar6 = 10;
          if ((int)(uVar3 << 0x1f) < 0) {
            sVar6 = 0x1a;
          }
          uVar5 = 1;
          sVar8 = 0;
          sVar7 = 0;
          cVar1 = '\x01';
          do {
            if ((1 << (uVar5 & 0xff) & uVar3) != 0) {
              sVar6 = sVar6 + 0x10;
            }
            if ((1 << (uVar5 + 1 & 0xff) & uVar3) != 0) {
              sVar7 = sVar8 + 0x10;
              sVar8 = sVar7;
            }
            uVar5 = uVar5 + 2;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          if ((ushort)*(byte *)(param_1 + 2) != (ushort)(sVar6 + sVar7)) {
            return 0x91;
          }
        }
        else {
          if (iVar2 != 0x10) goto LAB_0003a890;
          if (*(char *)(param_1 + 2) != '\x0e') {
            return 0x92;
          }
        }
        return 0;
      }
      if ((iVar2 != 0x2a) && (iVar2 != 0x2b)) goto LAB_0003a890;
    }
  }
  return 1;
}
