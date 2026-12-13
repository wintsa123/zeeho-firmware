// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004174a2
// 地址：0x4174a2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_004174a2(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_7c [8];
  int local_74;
  int local_6c;

  if ((int)((uint)DAT_39200007 << 0x1c) < 0) {
    _DAT_70900005 = (*_DAT_39200001)();
  }
  if ((_DAT_058a000b & 1) != 0) {
    thunk_EXT_FUN_48fb100a(auStack_7c,0x68);
    thunk_EXT_FUN_b403100a(auStack_7c,param_1,0x4f);
    (*_DAT_18500000)(&DAT_18500000,1,0,auStack_7c,0x65,0x2220000,0);
  }
  bVar3 = DAT_39200016;
  uVar10 = 0;
  uVar11 = (uint)DAT_39200016;
  local_74 = (int)(char)DAT_39200016;
  cVar1 = DAT_39200016 * '\x02';
  uVar13 = (uint)DAT_39200017;
  do {
    iVar12 = (int)*(char *)(param_1 + uVar10);
    if (iVar12 != -0x7f) {
      cVar4 = (char)uVar10;
      iVar5 = (int)(char)(cVar4 + bVar3 * -2);
      iVar8 = (int)(char)(cVar1 + cVar4);
      if (iVar5 < 0) {
        if (uVar10 == 0) {
          iVar5 = local_74;
        }
        else {
          iVar5 = 0;
        }
      }
      if (0x4d < iVar8) {
        if (uVar10 < 0x4e) {
          iVar8 = 0x4e;
        }
        else {
          iVar8 = (int)(char)(cVar4 - bVar3);
        }
      }
      if ((iVar12 - *(char *)(param_1 + iVar5) < (int)uVar13) ||
         (iVar12 - *(char *)(param_1 + iVar8) < (int)uVar13)) {
        bVar2 = false;
        cVar4 = *(char *)(uVar10 + 0x83170001);
        if (cVar4 == -0x7f) {
          *(byte *)((uVar10 >> 3) + 0x83f70006) =
               *(byte *)((uVar10 >> 3) + 0x83f70006) & ~(byte)(1 << (uVar10 & 7));
          *(undefined1 *)(uVar10 + 0x83a80005) = *(undefined1 *)(param_1 + uVar10);
        }
        else {
          uVar9 = uVar10 >> 3;
          local_6c = uVar9 + 0x83a80005;
          uVar6 = 1 << (uVar10 & 7);
          if ((*(byte *)(uVar9 + 0x83a80006) & uVar6) == 0) {
            *(byte *)(uVar9 + 0x83a80006) = *(byte *)(uVar9 + 0x83a80006) | (byte)uVar6;
            if ((int)uVar13 <= (int)cVar4 - (int)*(char *)(param_1 + uVar10)) {
              *(char *)(uVar10 + 0x83f70005) = *(char *)(param_1 + uVar10);
            }
          }
          iVar5 = (int)*(char *)(param_1 + uVar10);
          cVar4 = *(char *)(uVar10 + 0xd5c00005);
          iVar12 = (int)cVar4;
          iVar8 = iVar5 - iVar12;
          if (iVar8 < (int)uVar13) {
            if (iVar5 <= iVar12) {
              iVar8 = iVar12 - iVar5;
            }
            if (iVar8 < (int)uVar13) {
              cVar7 = *(char *)(param_1 + uVar10);
              if (iVar5 < iVar12) {
                cVar7 = cVar4;
              }
              *(char *)(uVar10 + 0x83170001) = cVar7;
            }
          }
          else {
            bVar2 = true;
            *(char *)(uVar10 + 0x83f70005) = cVar4;
          }
          if (iVar12 <= *(char *)(param_1 + uVar10)) {
            cVar4 = *(char *)(param_1 + uVar10);
          }
          *(char *)(uVar10 + 0xd5c00005) = cVar4;
          if (bVar2) goto LAB_004175e4;
        }
        if (*(char *)(uVar10 + 0x83f70005) < *(char *)(param_1 + uVar10)) {
          *(char *)(uVar10 + 0x83f70005) = *(char *)(param_1 + uVar10);
        }
      }
    }
LAB_004175e4:
    uVar10 = uVar11 + uVar10 & 0xff;
    if (0x4e < uVar10) {
      thunk_EXT_FUN_b403100a(param_1,0x4f,0x81);
      if ((_DAT_d5c00019 <= _DAT_39200013) ||
         (((_DAT_82880005 != 0 && (DAT_abd8001f == '\0')) &&
          (iVar12 = (*_DAT_39200001)(), 0xd4e107ff < ((_DAT_82880005 - iVar12) + 8000U & 0xfffffff))
          ))) {
        thunk_EXT_FUN_b4031000();
        _DAT_d5c00019 = 0;
        thunk_EXT_FUN_b403100a(0x6160001,0x83170001,0x4f);
        thunk_EXT_FUN_b4031000();
        thunk_EXT_FUN_b403100a(0x83170001,0x4f,0x81);
        thunk_EXT_FUN_b403100a(0x83a80005,0xb,0xff);
        thunk_EXT_FUN_b403100a(0x83a80005,0x4f,0x81);
      }
      if ((_DAT_058a000b & 1) != 0) {
        (*_DAT_18500000)(&DAT_02f80000,1,0,0x2210001,2,0xd5d40000,0);
        (*_DAT_f92b0001)(DAT_02f80000,0x20000);
      }
      return;
    }
  } while( true );
}
