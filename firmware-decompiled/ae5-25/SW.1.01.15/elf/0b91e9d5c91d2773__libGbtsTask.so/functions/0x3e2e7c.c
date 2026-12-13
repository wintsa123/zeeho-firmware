// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e2e7c
// 地址：0x3e2e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003e2e7c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_48;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  int iStack_18;

  iVar2 = _DAT_91e04770;
  local_20 = _DAT_91e04770;
  uVar3 = (uint)*(byte *)(param_1 + 0xc);
  local_48 = 0;
  local_1c = param_1;
  iStack_18 = param_2;
  if (uVar3 != 0) {
    do {
      iVar4 = local_1c + local_48;
      uVar7 = (uint)*(byte *)(iVar4 + 0xd);
      local_48 = uVar7 + local_48 + 1 & 0xff;
      if (uVar3 < local_48) break;
      bVar1 = *(byte *)(iVar4 + 0xe);
      if (bVar1 == 6) {
LAB_003e2ef4:
        iVar10 = 0x10;
LAB_003e2ef6:
        uVar8 = 0;
        if (0 < (int)(uVar7 - 1)) {
          do {
            if (iVar10 == 0x10) {
              iVar6 = 0x10;
              puVar5 = auStack_30;
            }
            else {
              thunk_EXT_FUN_b4031008(auStack_30,0x38541009,0x10);
              puVar5 = auStack_24;
              iVar6 = iVar10;
            }
            thunk_EXT_FUN_b4031008(puVar5,iVar4 + 0xf + uVar8,iVar6);
            iVar6 = thunk_EXT_FUN_b4031008(auStack_30,param_2 + 6,0x10);
            if (iVar6 == 0) {
              uVar9 = 1;
              goto LAB_003e2f3c;
            }
            uVar8 = uVar8 + iVar10 & 0xff;
          } while ((int)uVar8 < (int)(*(byte *)(iVar4 + 0xd) - 1));
        }
      }
      else {
        if (6 < bVar1) {
          if (bVar1 != 7) {
            if (bVar1 == 0x14) goto LAB_003e2eec;
            if (bVar1 != 0x15) {
              if (bVar1 == 0x1f) goto LAB_003e2ef0;
              goto LAB_003e2f32;
            }
          }
          goto LAB_003e2ef4;
        }
        if ((bVar1 == 2) || (bVar1 == 3)) {
LAB_003e2eec:
          iVar10 = 2;
          goto LAB_003e2ef6;
        }
        if ((bVar1 == 4) || (bVar1 == 5)) {
LAB_003e2ef0:
          iVar10 = 4;
          goto LAB_003e2ef6;
        }
      }
LAB_003e2f32:
    } while (local_48 < uVar3);
  }
  uVar9 = 0;
LAB_003e2f3c:
  if (local_20 != iVar2) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar9;
}
