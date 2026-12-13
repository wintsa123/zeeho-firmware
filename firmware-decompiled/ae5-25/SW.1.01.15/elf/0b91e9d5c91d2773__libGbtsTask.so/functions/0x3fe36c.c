// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fe36c
// 地址：0x3fe36c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fe36c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  char local_c0 [4];
  uint local_bc;
  undefined2 local_b8;
  ushort local_b6 [15];
  byte local_98;
  short local_96;
  char local_90;
  uint local_8c;
  ushort local_88 [16];
  byte local_68;

  if (_DAT_00b40001 == 0) {
    (*_DAT_42180001)(0,400,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  thunk_EXT_FUN_48fb100a(local_c0,0xa8);
  iVar2 = (*_DAT_42180001)(2,_DAT_00b40001,0x24,param_1,param_2,local_c0,0xa8);
  if (iVar2 == 0) {
    if ((int)((uint)_DAT_00b00001 << 0x1e) < 0) {
      (*_DAT_0c980001)(3,2,&DAT_003fe58c);
      return;
    }
    return;
  }
  if (local_c0[0] != '\0') {
    _DAT_00b00001 = CONCAT11(local_98,DAT_00b00001);
    if ((int)((uint)_DAT_00b00001 << 0x1e) < 0) {
      (*_DAT_0c980001)(3,2,"E STATE_IND Band Info");
    }
    pcVar8 = local_c0;
    uVar7 = 0;
    local_98 = local_98 >> 5;
    uVar1 = (ushort)local_98;
    uVar4 = 0;
    if ((local_98 == 6) && (local_bc != 0)) {
      puVar3 = local_b6;
      puVar5 = &local_b8;
      uVar6 = local_bc & 0xff;
      uVar9 = 6;
      do {
        if ((int)((uint)*puVar3 << 0x11) < 0) {
          iVar2 = thunk_EXT_FUN_b403100a(*puVar5,10);
          if (local_96 < 0) {
            if (iVar2 + 0xf5c4ffffU < 0x65) {
              uVar7 = 0x28;
            }
            else if (iVar2 - 0x9c0U < 0xc3) {
              uVar7 = 0x29;
            }
          }
          else if (&DAT_7b04ffff + iVar2 < (undefined1 *)0x47) {
            uVar7 = 7;
          }
        }
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
        uVar6 = uVar6 - 1 & 0xff;
        uVar1 = (ushort)uVar9;
        uVar4 = (char)uVar7;
      } while (uVar6 != 0);
    }
    DAT_01b40014 = uVar4;
    _DAT_01b40011 = uVar1;
    thunk_EXT_FUN_b4031000(pcVar8);
    return;
  }
  if (local_90 == '\0') {
    if ((int)((uint)_DAT_00b00001 << 0x1e) < 0) {
      (*_DAT_0c980001)(3,2,&DAT_003fe574);
      return;
    }
  }
  else {
    _DAT_00b00001 = CONCAT11(local_68,DAT_00b00001);
    if ((int)((uint)_DAT_00b00001 << 0x1e) < 0) {
      (*_DAT_0c980001)(3,2,"E STATE_IND CA Info");
    }
    uVar4 = 0;
    if ((local_68 >> 5 == 6) && (uVar6 = 0, local_8c != 0)) {
      do {
        if ((int)((uint)local_88[uVar6 * 2 + 1] << 0x11) < 0) {
          iVar2 = thunk_EXT_FUN_b403100a(local_88[uVar6 * 2],10);
          if (iVar2 + 0xf7040000U < 0x65) {
            uVar4 = 0x28;
            break;
          }
          if (iVar2 - 0x9c0U < 0xc3) {
            uVar4 = 0x29;
            break;
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < local_8c);
    }
    _DAT_01b40011 = (ushort)(local_68 >> 5);
    DAT_01b40014 = uVar4;
    thunk_EXT_FUN_b4031000(local_c0);
  }
  return;
}
