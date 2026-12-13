// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00111ff4
// 地址：0x111ff4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00111ff4(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined *local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 *local_50;
  undefined1 local_4a;
  undefined1 uStack_48;
  undefined1 local_47;
  undefined1 local_44;
  undefined1 local_33;
  undefined4 local_2c;
  int local_28;
  int local_1c;

  iVar7 = *param_1;
  local_1c = 0;
  if ((DAT_00000604 == '\0') || (DAT_00000626 != '\a')) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x37) << 0x1c)) goto LAB_001120f2;
    DAT_00058ef5 = DAT_00058ef5 & 0x9f | 0x40;
    DAT_00058ef8 = 0x7f;
    local_58 = &DAT_00058ef4;
    local_54 = 7;
    local_53 = 0;
    local_52 = 0x7f;
    FUN_00111e6c(&local_58,iVar7,0);
  }
  else {
    uVar6 = (uint)DAT_0000061d - (uint)DAT_000578c7 & 0xff;
    local_50 = &uStack_48;
    iVar8 = _DAT_00000618 + (uint)DAT_000578c7;
    local_47 = 0;
    local_33 = 0;
    local_44 = DAT_00000599;
    if (DAT_00000570 != '\0') {
      if ((_DAT_00000564 == 0) || (DAT_00058d54 != 0)) {
        local_47 = 0x40;
      }
      else {
        local_47 = 0x20;
        local_33 = 1;
        local_58 = (undefined *)0x4b;
        FUN_00114980(_DAT_00000568,_DAT_0000056c,DAT_00000560,DAT_00000598);
        if (DAT_00058d54 == 0) {
          local_50[1] = local_50[1] & 0x9f | 0x40;
        }
        else {
          local_1c = 1;
          local_28 = DAT_00058d54;
          local_58 = _DAT_00000568;
          DAT_00058dc8 = iVar7;
          iVar4 = (*(code *)0x1f82)();
          if ((((iVar4 + 4) - (int)local_58 & 0xfffffffU) < 0x8000000) &&
             (0x7ffffff <
              ((uint)(local_58 + ((uint)*(ushort *)(local_28 + 0x10) - _DAT_000004f8)) & 0xfffffff))
             ) {
            DAT_00057474 = &DAT_00049e83;
          }
        }
      }
    }
    local_4a = (*(code *)4)();
    if (((*(byte *)((int)param_1 + 0x37) & 1) == 0) && (DAT_00058d54 != 0)) {
      local_50[1] = local_50[1] & 0x9f | 0x20;
      DAT_00000fc9 = DAT_00000fc9 | 1;
    }
    if (uVar6 < 0xf8) {
LAB_0011222e:
      iVar4 = FUN_00111e6c(&local_50,iVar7,iVar8,uVar6);
    }
    else {
      local_58 = (undefined *)(uint)(byte)local_50[1];
      local_50[1] = local_50[1] & 0x9f | 0x20;
      local_50[0x15] = local_50[0x15] | 1;
      iVar3 = FUN_00111e6c(&local_50,iVar7,iVar8,0xf7);
      iVar8 = iVar8 + 0xf7;
      local_50[1] = (char)local_58;
      uVar6 = uVar6 - 0xf7 & 0xff;
      iVar4 = 0;
      if (iVar3 != 0) goto LAB_0011222e;
    }
    if ((local_1c != 0) && (iVar4 == 0)) {
      DAT_00058ef5 = DAT_00058ef5 & 0x9f | 0x40;
      DAT_00058ef8 = 0x7f;
      local_58 = &DAT_00058ef4;
      local_54 = 7;
      local_53 = 0;
      local_52 = 0x7f;
      FUN_00111e6c(&local_58,DAT_00058dc8,0,0);
      FUN_000b0012(_DAT_00000ae4,DAT_00058d54);
      if (DAT_00058d54 != 0) {
        (*(code *)0x3b)();
      }
      DAT_00058d54 = 0;
      DAT_00058dc8 = 0;
    }
    bVar2 = (byte)DAT_00057458;
    uVar6 = (uint)(byte)DAT_00057458;
    if (uVar6 != 0) {
      local_2c = DAT_00057454;
      uVar1 = *(undefined1 *)(iVar7 + 0x1f2);
      puVar5 = (undefined1 *)(*(code *)0x72657669)(uVar6 + 5);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 1;
        puVar5[1] = 2;
        puVar5[2] = uVar1;
        puVar5[4] = bVar2;
        thunk_EXT_FUN_100b83c8(puVar5 + 5,local_2c,uVar6);
        FUN_000d0010(puVar5,&DAT_00058410);
        (*(code *)0x1b82)(0,0x80000000);
      }
    }
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x37) << 0x1c) < 0) {
    return;
  }
LAB_001120f2:
  (*(code *)0x1ef2)();
  return;
}
