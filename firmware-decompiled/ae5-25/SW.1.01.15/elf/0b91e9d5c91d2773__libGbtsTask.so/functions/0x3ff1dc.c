// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ff1dc
// 地址：0x3ff1dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ff1dc(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  byte bVar10;

  bVar1 = *(byte *)(param_1 + 3);
  uVar8 = 0;
  iVar3 = (*_DAT_85dc0001)(&DAT_fcda0005,2);
  uVar2 = DAT_82490001;
  if (iVar3 == 0) {
    return;
  }
  if (bVar1 == 5) {
    uVar6 = *(ushort *)(param_1 + 4) & 0xfff;
    if (((uVar6 < 0x17) && (*(int *)(&DAT_0bf40000 + uVar6 * 8) != 0)) &&
       ((&DAT_0bf40004)[uVar6 * 8] == '\x01')) {
      *(undefined1 *)(uVar6 * 0x50 + -0x7a23ffb7) = 0;
      goto LAB_003ff222;
    }
  }
  else if (bVar1 < 6) {
    if (bVar1 == 0) {
      uVar9 = (uint)DAT_01630000;
      uVar6 = 0;
      if (uVar9 != 0) {
        do {
          iVar4 = *(int *)(&DAT_01630000 + uVar6 * 4);
          if ((iVar4 != 0) &&
             (iVar7 = (uint)*(byte *)(iVar4 + 0x1f2) * 0x50,
             *(char *)(iVar7 + -0x7a23ffb8) == '\x01')) {
            *(undefined1 *)(iVar7 + -0x7a23ffb8) = 0;
            *(undefined1 *)(iVar4 + 0x105) = uVar2;
          }
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < uVar9);
      }
      goto LAB_003ff222;
    }
    if (bVar1 == 1) {
      uVar6 = 0;
      if (DAT_01630000 != 0) {
        do {
          iVar4 = *(int *)(&DAT_01630000 + uVar6 * 4);
          if (((iVar4 != 0) && (*(char *)(iVar4 + 0x1e6) == -0x7f)) &&
             (*(int *)(iVar4 + 0x300) << 0xf < 0)) {
            *(undefined1 *)((uint)*(byte *)(iVar4 + 0x1f2) * 0x50 + 0xc48004c) = 1;
            cVar5 = DAT_02500001;
            *(char *)(iVar4 + 0x105) = DAT_02500001;
            if (((DAT_0250001e & 1) != 0) || ((DAT_01550001 != '\x01' && (DAT_03200000 != '\x01'))))
            {
              if (*(char *)(*(int *)(iVar4 + 0x164) + 0x1d) == '\0') {
                bVar10 = *(byte *)(iVar4 + 0x3200005);
              }
              else {
                bVar10 = *(byte *)(iVar4 + 0x3200006);
              }
              if (-1 < (int)((uint)bVar10 << 0x1c)) {
                if (DAT_0250001f != '\0') {
                  cVar5 = DAT_0250001f;
                }
                *(char *)(iVar4 + 0x105) = cVar5;
              }
            }
            _DAT_9ca80000 = (uint)*(byte *)(iVar4 + 0x1f2);
            _DAT_9ca80004 = (uint)*(byte *)(iVar4 + 0x105);
            (*_DAT_18500000)(0x20c,1,0,0x2d10001,8,&DAT_18500000,0);
          }
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < DAT_01630000);
      }
      goto LAB_003ff222;
    }
    if (bVar1 != 4) goto LAB_003ff220;
    uVar6 = *(ushort *)(param_1 + 4) & 0xfff;
    if (((uVar6 < 0x17) && (*(int *)(&DAT_0bf40000 + uVar6 * 8) != 0)) &&
       ((&DAT_0bf40004)[uVar6 * 8] == '\x01')) {
      *(undefined1 *)(uVar6 * 0x50 + -0x7a23ffb7) = 1;
      goto LAB_003ff222;
    }
  }
  else {
    if (bVar1 != 6) {
      if (bVar1 == 0xe) {
        if (((*(byte *)(param_1 + 2) < 2) ||
            (uVar6 = (uint)*(byte *)(param_1 + 4),
            (uint)*(byte *)(param_1 + 2) != (uVar6 * 2 + 2 & 0xff))) || (3 < uVar6)) {
LAB_003ff40e:
          uVar8 = 0x12;
        }
        else {
          uVar9 = 0;
          if (uVar6 != 0) {
            do {
              iVar7 = uVar9 * 2 + param_1;
              iVar4 = (int)*(char *)(iVar7 + 6);
              if (((iVar4 != -0x80) && (0xcf < iVar4 + 0x7fU)) || (2 < *(byte *)(iVar7 + 5)))
              goto LAB_003ff40e;
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < uVar6);
          }
          uVar8 = 0;
          uVar9 = 0;
          if (uVar6 != 0) {
            do {
              iVar4 = uVar9 * 2 + param_1;
              FUN_003ff0d6(*(undefined1 *)(iVar4 + 5),(int)*(char *)(iVar4 + 6));
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < *(byte *)(param_1 + 4));
          }
          FUN_003fefee(param_1,0xe);
        }
        goto LAB_003ff222;
      }
LAB_003ff220:
      uVar8 = 1;
      goto LAB_003ff222;
    }
    iVar4 = (int)*(char *)(param_1 + 4);
    if ((*(char *)(param_1 + 2) == '\x02') && ((iVar4 == -0x80 || (iVar4 + 0x7fU < 0xd0)))) {
      bVar10 = 0;
      do {
        FUN_003ff0d6(bVar10,iVar4);
        bVar10 = bVar10 + 1;
      } while (bVar10 < 3);
      FUN_003fefee(param_1,6);
      goto LAB_003ff222;
    }
  }
  uVar8 = 0x12;
LAB_003ff222:
  *(undefined1 *)(iVar3 + 5) = uVar8;
  *(byte *)(iVar3 + 6) = bVar1;
  (*_DAT_70500001)(iVar3);
  return;
}
