// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ece4e
// 地址：0xece4e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000ece5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ece4e(undefined4 param_1,undefined4 param_2)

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

                    /* WARNING: Read-only address (ram,0x000100b1) is written */
  Elf32_Phdr_ARRAY_00010034[3].p_align._1_1_ = 0;
  thunk_EXT_FUN_100b854a(local_c0,0xa8);
  iVar2 = (*(code *)0x43006e69)(2,PT_NOTE,0x24,param_1,param_2,local_c0,0xa8);
  if (iVar2 == 0) {
    if ((int)((uint)get_check_suc << 0x1e) < 0) {
      (*(code *)0)(3,2,"LTE STATE_IND ERROR 1");
      return;
    }
                    /* WARNING: Read-only address (ram,0x000100b1) is written */
    return;
  }
  if (local_c0[0] != '\0') {
                    /* WARNING: Read-only address (ram,0x000100b1) is written */
    Elf32_Phdr_ARRAY_00010034[3].p_align._1_1_ = local_98;
    if ((int)((uint)get_check_suc << 0x1e) < 0) {
      (*(code *)0)(3,2,"LTE STATE_IND Band Info");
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
          iVar2 = thunk_EXT_FUN_100b854e(*puVar5,10);
          if (local_96 < 0) {
            if (iVar2 - 0x8fcU < 0x65) {
              uVar7 = 0x28;
            }
            else if (iVar2 - 0x9c0U < 0xc3) {
              uVar7 = 0x29;
            }
          }
          else if (iVar2 - 0xa3cU < 0x47) {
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
    DAT_00057b13 = uVar4;
    _DAT_00057b10 = uVar1;
    thunk_EXT_FUN_10010018(pcVar8);
    return;
  }
  if (local_90 == '\0') {
    if ((int)((uint)get_check_suc << 0x1e) < 0) {
      (*(code *)0)(3,2,"LTE STATE_IND ERROR 0");
      return;
    }
  }
  else {
                    /* WARNING: Read-only address (ram,0x000100b1) is written */
    Elf32_Phdr_ARRAY_00010034[3].p_align._1_1_ = local_68;
    if ((int)((uint)get_check_suc << 0x1e) < 0) {
      (*(code *)0)(3,2,"LTE STATE_IND CA Info");
    }
    uVar4 = 0;
    if ((local_68 >> 5 == 6) && (uVar6 = 0, local_8c != 0)) {
      do {
        if ((int)((uint)local_88[uVar6 * 2 + 1] << 0x11) < 0) {
          iVar2 = thunk_EXT_FUN_100b854e(local_88[uVar6 * 2],10);
          if (iVar2 - 0x8fcU < 0x65) {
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
    _DAT_00057b10 = (ushort)(local_68 >> 5);
    DAT_00057b13 = uVar4;
    thunk_EXT_FUN_1001028a(local_c0);
  }
  return;
}
