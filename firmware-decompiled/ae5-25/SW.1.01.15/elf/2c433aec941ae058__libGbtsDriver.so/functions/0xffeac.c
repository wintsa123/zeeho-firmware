// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ffeac
// 地址：0xffeac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ffeac(int param_1,ushort *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  short sVar7;
  short sVar9;
  short sVar8;
  uint uVar10;

  iVar2 = FUN_00020000(*param_2);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)(uint)*param_2;
    puVar5 = puVar3 + -0x2034;
    if (puVar3 == (undefined1 *)0x2034) {
      if (*(char *)(param_1 + 2) == '\x04') {
        thunk_EXT_FUN_100b8490(param_1 + 4,param_1 + 3,4);
        return 0;
      }
      return 0x12;
    }
    if (puVar3 < (undefined1 *)0x2035) {
      if (puVar3 != (undefined1 *)0xc6e) {
        if ((undefined1 *)0xc6e < puVar3) {
          if (puVar3 == &DAT_0000100c) {
            if (*(char *)(param_1 + 2) == '\0') {
              return 0;
            }
          }
          else {
            if (puVar3 != (undefined1 *)0x2033) goto LAB_000fff10;
            if (*(char *)(param_1 + 2) == '\x03') {
              thunk_EXT_FUN_100b8490(param_1 + 4,param_1 + 3,3);
              return 0;
            }
          }
          return 0x12;
        }
        if (((puVar3 != (undefined1 *)0x444) && (puVar3 != (undefined1 *)0x805)) &&
           (puVar3 != (undefined1 *)0x806)) {
LAB_000fff10:
          uVar4 = thunk_EXT_FUN_1007b456(param_1,param_2);
          return uVar4;
        }
      }
    }
    else if (puVar5 != (undefined1 *)0x24) {
      if ((int)puVar5 < 0x25) {
        if (puVar5 == (undefined1 *)0xd) {
          cVar1 = '\b';
          if (*(char *)(param_1 + 5) == '\x05') {
            cVar1 = '\r';
          }
          if (*(char *)(param_1 + 2) != cVar1) {
            return 0x12;
          }
        }
        else if (puVar5 == (undefined1 *)0xf) {
          uVar10 = (uint)*(byte *)(param_1 + 0xc);
          sVar7 = 10;
          if ((int)(uVar10 << 0x1f) < 0) {
            sVar7 = 0x1a;
          }
          uVar6 = 1;
          sVar9 = 0;
          sVar8 = 0;
          cVar1 = '\x01';
          do {
            if ((1 << (uVar6 & 0xff) & uVar10) != 0) {
              sVar7 = sVar7 + 0x10;
            }
            if ((1 << (uVar6 + 1 & 0xff) & uVar10) != 0) {
              sVar8 = sVar9 + 0x10;
              sVar9 = sVar8;
            }
            uVar6 = uVar6 + 2;
            cVar1 = cVar1 + -1;
          } while (cVar1 != '\0');
          if ((ushort)*(byte *)(param_1 + 2) != (ushort)(sVar7 + sVar8)) {
            return 0x91;
          }
        }
        else {
          if (puVar5 != (undefined1 *)0x10) goto LAB_000fff10;
          if (*(char *)(param_1 + 2) != '\x0e') {
            return 0x92;
          }
        }
        return 0;
      }
      if ((puVar5 != (undefined1 *)0x2a) && (puVar5 != (undefined1 *)0x2b)) goto LAB_000fff10;
    }
  }
  return 1;
}
