// 功能：读取 QTextEngine 的宽度。
// 名称：width
// 地址：0x41b1c6f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::width(int, int) const */

int __thiscall QTextEngine::width(QTextEngine *this,int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_40 [8];
  int local_38;
  int local_30;

  itemize(this);
  iVar9 = 0;
  iVar10 = 0;
  do {
    iVar12 = **(int **)(this + 0x5c);
    if (*(int *)(iVar12 + 4) <= iVar10) {
      return iVar9;
    }
    iVar13 = iVar10 * 0x1c + *(int *)(iVar12 + 0xc);
    iVar11 = iVar12 + iVar13;
    iVar8 = *(int *)(iVar12 + iVar13);
    iVar3 = FUN_41b19dd8(this + 0x5c,iVar10);
    if (param_1 + param_2 <= iVar8) {
      return iVar9;
    }
    if (param_1 < iVar8 + iVar3) {
      if (*(short *)(iVar11 + 6) == 0) {
        shape(this,iVar10);
      }
      bVar5 = *(byte *)(iVar11 + 5) & 0xe0;
      if (bVar5 == 0xe0) {
        iVar9 = iVar9 + *(int *)(iVar11 + 0x14);
      }
      else if (bVar5 == 0xc0) {
        iVar12 = calculateTabWidth(this,iVar10,iVar9);
        iVar9 = iVar9 + iVar12;
      }
      else {
        iVar6 = *(int *)(this + 0x5c);
        FUN_41b18242(auStack_40,iVar6,iVar11);
        iVar12 = *(int *)(iVar6 + 0x10) + *(int *)(iVar12 + iVar13) * 2;
        uVar4 = param_1 - iVar8;
        uVar7 = uVar4 & ~((int)uVar4 >> 0x1f);
        if (((int)uVar4 < 1) ||
           (sVar1 = *(short *)(iVar12 + uVar7 * 2), *(short *)(iVar12 + uVar7 * 2 + -2) != sVar1)) {
          if ((int)uVar7 < iVar3) {
LAB_41b1c7ca:
            uVar4 = (uint)*(ushort *)(iVar12 + uVar7 * 2);
            iVar8 = (param_1 + param_2 + -1) - iVar8;
            if (iVar3 <= iVar8) {
              iVar8 = iVar3 + -1;
            }
            iVar13 = iVar8 * 2;
            for (; iVar8 < iVar3; iVar8 = iVar8 + 1) {
              if (*(short *)(iVar12 + iVar8 * 2) != *(short *)(iVar12 + iVar13)) goto LAB_41b1c812;
            }
            if (iVar8 == iVar3) {
              uVar2 = *(ushort *)(iVar11 + 6);
            }
            else {
LAB_41b1c812:
              uVar2 = *(ushort *)(iVar12 + iVar8 * 2);
            }
            for (; (int)uVar4 < (int)(uint)uVar2; uVar4 = uVar4 + 1) {
              iVar9 = *(int *)(local_38 + uVar4 * 4) *
                      -((int)((*(byte *)(local_30 + uVar4) ^ 2) << 0x1e) >> 0x1f) + iVar9;
            }
          }
        }
        else {
          for (; (int)uVar7 < iVar3; uVar7 = uVar7 + 1) {
            if (*(short *)(iVar12 + uVar7 * 2) != sVar1) goto LAB_41b1c7ca;
          }
        }
      }
    }
    iVar10 = iVar10 + 1;
  } while( true );
}
