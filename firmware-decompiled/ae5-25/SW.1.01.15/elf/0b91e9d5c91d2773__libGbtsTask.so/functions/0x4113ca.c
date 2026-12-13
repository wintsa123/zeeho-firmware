// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004113ca
// 地址：0x4113ca
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004113ca(int param_1,ushort *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  short sVar8;
  short sVar7;

  iVar2 = (*_DAT_520c0001)(*param_2);
  if (iVar2 != 0) {
    uVar3 = (uint)*param_2;
    iVar2 = uVar3 + 0xdfcbffff;
    if (uVar3 == 0x20340001) {
      if (*(char *)(param_1 + 2) == '\x04') {
        thunk_EXT_FUN_b403100a(param_1 + 4,param_1 + 3,4);
        return 0;
      }
      return 0x12;
    }
    if (uVar3 < 0x20340002) {
      if (uVar3 != 0xfbbc0000) {
        if (-0x4440000 < (int)uVar3) {
          if (uVar3 == 0xbe20001) {
            if (*(char *)(param_1 + 2) == '\0') {
              return 0;
            }
          }
          else {
            if (uVar3 != 0x1c080002) goto LAB_0041142e;
            if (*(char *)(param_1 + 2) == '\x03') {
              thunk_EXT_FUN_b403100a(param_1 + 4,param_1 + 3,3);
              return 0;
            }
          }
          return 0x12;
        }
        if (((uVar3 != 0x4440000) && (uVar3 != 0x7e10001)) && (uVar3 != 0x7e10002)) {
LAB_0041142e:
          uVar4 = thunk_EXT_FUN_b4031006(param_1,param_2);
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
          if (iVar2 != 0x10) goto LAB_0041142e;
          if (*(char *)(param_1 + 2) != '\x0e') {
            return 0x92;
          }
        }
        return 0;
      }
      if ((iVar2 != 0x2a) && (iVar2 != 0x2b)) goto LAB_0041142e;
    }
  }
  return 1;
}
