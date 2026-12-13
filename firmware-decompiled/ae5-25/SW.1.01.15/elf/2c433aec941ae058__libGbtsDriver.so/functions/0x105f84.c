// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00105f84
// 地址：0x105f84
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105f94) */
/* WARNING: Removing unreachable block (ram,0x001060f4) */
/* WARNING: Removing unreachable block (ram,0x0010610e) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00105f84(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_7c [8];
  int local_74;
  undefined *local_6c;

                    /* WARNING: Read-only address (ram,0x0001d5d4) is written */
  uRam0001d5d4 = 0xe8f6;
  if ((set_check_type & 1) != 0) {
    thunk_EXT_FUN_100b854a(auStack_7c,0x68);
    thunk_EXT_FUN_100b83c8(auStack_7c,param_1,0x4f);
    (*(code *)0x639)(0x222,1,0,auStack_7c,0x65,0x58a,0);
  }
  uVar8 = 0;
  local_74 = 0x77;
  do {
    iVar9 = (int)*(char *)(param_1 + uVar8);
    if (iVar9 != -0x7f) {
      cVar2 = (char)uVar8;
      iVar5 = (int)(char)(cVar2 + -0x12);
      iVar7 = (int)(char)(cVar2 + '\x12');
      if ((char)(cVar2 + '\x12') < 0) {
        if (uVar8 == 0) {
          iVar7 = local_74;
        }
        else {
          iVar7 = 0;
        }
      }
      if (0x4d < iVar5) {
        if (uVar8 < 0x4e) {
          iVar5 = 0x4e;
        }
        else {
          iVar5 = (int)(char)(cVar2 + -0x77);
        }
      }
      if ((iVar9 - *(char *)(param_1 + iVar7) < 5) || (iVar9 - *(char *)(param_1 + iVar5) < 5)) {
        bVar1 = false;
        cVar2 = (&DAT_00058317)[uVar8];
        if (cVar2 == -0x7f) {
          (&DAT_000583f8)[uVar8 >> 3] = (&DAT_000583f8)[uVar8 >> 3] & ~(byte)(1 << (uVar8 & 7));
          (&DAT_000583a8)[uVar8] = *(undefined1 *)(param_1 + uVar8);
        }
        else {
          uVar6 = uVar8 >> 3;
          local_6c = &DAT_000583f7 + uVar6;
          uVar3 = 1 << (uVar8 & 7);
          if (((byte)(&DAT_000583f8)[uVar6] & uVar3) == 0) {
            (&DAT_000583f8)[uVar6] = (&DAT_000583f8)[uVar6] | (byte)uVar3;
            if (4 < (int)cVar2 - (int)*(char *)(param_1 + uVar8)) {
              (&DAT_00058317)[uVar8] = *(char *)(param_1 + uVar8);
            }
          }
          iVar7 = (int)*(char *)(param_1 + uVar8);
          cVar2 = (&DAT_000583a8)[uVar8];
          iVar9 = (int)cVar2;
          iVar5 = iVar7 - iVar9;
          if (iVar5 < 5) {
            if (iVar7 <= iVar9) {
              iVar5 = iVar9 - iVar7;
            }
            if (iVar5 < 5) {
              cVar4 = *(char *)(param_1 + uVar8);
              if (iVar7 < iVar9) {
                cVar4 = cVar2;
              }
              (&DAT_00058317)[uVar8] = cVar4;
            }
          }
          else {
            bVar1 = true;
            (&DAT_00058317)[uVar8] = cVar2;
          }
          if (iVar9 <= *(char *)(param_1 + uVar8)) {
            cVar2 = *(char *)(param_1 + uVar8);
          }
          (&DAT_000583a8)[uVar8] = cVar2;
          if (bVar1) goto LAB_001060c6;
        }
        if ((char)(&DAT_00058317)[uVar8] < *(char *)(param_1 + uVar8)) {
          (&DAT_00058317)[uVar8] = *(char *)(param_1 + uVar8);
        }
      }
    }
LAB_001060c6:
    uVar8 = uVar8 + 0x77 & 0xff;
    if (0x4e < uVar8) {
      thunk_EXT_FUN_100b84fc(param_1,0x4f,0x81);
      if ((set_check_type & 1) != 0) {
        (*(code *)0x639)(0x221,1,0,&uRam0001d5d4,2,0x616,0);
        (*(code *)0x1b82)(0x73,0x20000);
      }
      return;
    }
  } while( true );
}
