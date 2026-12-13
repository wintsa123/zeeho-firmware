// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00423512
// 地址：0x423512
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423512(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 *local_50;
  undefined1 local_4a;
  undefined1 uStack_48;
  undefined1 local_47;
  undefined1 local_44;
  undefined1 local_33;
  uint local_2c;
  int local_28;
  int local_1c;

  iVar7 = *param_1;
  local_1c = 0;
  if ((DAT_542c0008 == '\0') || (DAT_061c000a != '\a')) {
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x37) << 0x1c)) goto LAB_00423610;
    _DAT_3a300005 = _DAT_3a300005 & 0xffff9fff | 0x4000;
    DAT_3a300009 = 0x7f;
    local_58 = &DAT_3a300005;
    local_54 = 7;
    local_53 = 0;
    local_52 = 0x7f;
    FUN_0042338a(&local_58,iVar7,0);
  }
  else {
    uVar6 = (uint)DAT_061c0001 - (uint)DAT_05880008 & 0xff;
    local_50 = &uStack_48;
    iVar8 = _DAT_059c007d + (uint)DAT_05880008;
    local_47 = 0;
    local_33 = 0;
    local_44 = DAT_05680011;
    if (DAT_05480008 != '\0') {
      if ((_DAT_8d54001c == 0) || (_DAT_0e780005 != (code *)0x0)) {
        local_47 = 0x40;
      }
      else {
        local_47 = 0x20;
        local_33 = 1;
        local_58 = (undefined1 *)0x4b;
        FUN_00425e9e(_DAT_05480020,_DAT_05480024,DAT_05480018,DAT_05680010);
        if (_DAT_8d540000 == 0) {
          local_50[1] = local_50[1] & 0x9f | 0x40;
        }
        else {
          local_1c = 1;
          local_28 = _DAT_8d540000;
          local_58 = _DAT_8d540020;
          _DAT_8d540074 = iVar7;
          iVar4 = (*_DAT_0ed00001)();
          if (((undefined1 *)((iVar4 + 4) - (int)local_58 & 0xfffffffU) < &DAT_ffff0002) &&
             (0xffff0001 <
              ((uint)(local_58 + ((uint)*(ushort *)(local_28 + 0x10) - _DAT_04e00817)) & 0xfffffff))
             ) {
            _DAT_0fb40005 = 0x9e830000;
          }
        }
      }
    }
    local_4a = (*_DAT_0e780005)();
    if (((*(byte *)((int)param_1 + 0x37) & 1) == 0) && (_DAT_8d540000 != 0)) {
      local_50[1] = local_50[1] & 0x9f | 0x20;
      DAT_8ef40015 = DAT_8ef40015 | 1;
    }
    if (uVar6 < 0xf8) {
LAB_0042374c:
      iVar4 = FUN_0042338a(&local_50,iVar7,iVar8,uVar6);
    }
    else {
      local_58 = (undefined1 *)(uint)(byte)local_50[1];
      local_50[1] = local_50[1] & 0x9f | 0x20;
      local_50[0x15] = local_50[0x15] | 1;
      iVar3 = FUN_0042338a(&local_50,iVar7,iVar8,0xf7);
      iVar8 = iVar8 + 0xf7;
      local_50[1] = (char)local_58;
      uVar6 = uVar6 - 0xf7 & 0xff;
      iVar4 = 0;
      if (iVar3 != 0) goto LAB_0042374c;
    }
    if ((local_1c != 0) && (iVar4 == 0)) {
      DAT_0ad40006 = DAT_0ad40006 & 0x9f | 0x40;
      DAT_0ad40009 = 0x7f;
      local_58 = (undefined1 *)0xad40005;
      local_54 = 7;
      local_53 = 0;
      local_52 = 0x7f;
      FUN_0042338a(&local_58,_DAT_8d540074,0,0);
      (*_DAT_17780001)(_DAT_0ad40015,_DAT_8d540000);
      if (_DAT_8d540000 != 0) {
        (*_DAT_17780001)();
      }
      _DAT_8d540000 = 0;
      _DAT_8d540074 = 0;
    }
    bVar2 = DAT_3a300009;
    uVar6 = (uint)DAT_3a300009;
    if (uVar6 != 0) {
      local_2c = _DAT_3a300005;
      uVar1 = *(undefined1 *)(iVar7 + 0x1f2);
      puVar5 = (undefined1 *)(*_DAT_84100001)(uVar6 + 5);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 1;
        puVar5[1] = 2;
        puVar5[2] = uVar1;
        puVar5[4] = bVar2;
        thunk_EXT_FUN_b403100a(puVar5 + 5,local_2c,uVar6);
        (*_DAT_02f90001)(puVar5,&DAT_84100001);
        (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x80000000);
      }
    }
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0x37) << 0x1c) < 0) {
    return;
  }
LAB_00423610:
  (*_DAT_059c0001)();
  return;
}
