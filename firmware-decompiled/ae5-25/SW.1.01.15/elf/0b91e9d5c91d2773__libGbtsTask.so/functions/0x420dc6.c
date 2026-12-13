// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00420dc6
// 地址：0x420dc6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00420dc6(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_50 [8];
  undefined4 *local_48;
  char local_44;
  byte local_43;
  undefined1 local_42;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  int local_1c;
  uint uStack_18;

  cVar2 = DAT_0548000a;
  bVar1 = DAT_05480000;
  if (((DAT_78c40003 & DAT_07c80005) == 0) || ((~DAT_061c0010 & 0x81) != 0)) {
    return 0;
  }
  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if (((DAT_0548000a == '\a') || (DAT_0548000a == '\b')) && (DAT_78c40009 == '\0')) {
    local_48 = (undefined4 *)0xfb40000;
    local_44 = DAT_0548000a;
    local_43 = DAT_05480000;
    local_42 = (*_DAT_0e780000)();
    if (0xe5 < param_3) {
      bVar1 = *(byte *)((int)local_48 + 1);
      *(byte *)((int)local_48 + 1) = bVar1 & 0x9f | 0x20;
      *(byte *)((int)local_48 + 0x15) = *(byte *)((int)local_48 + 0x15) | 1;
      (*_DAT_059c0001)(&local_48,local_20,local_1c,0xe5);
      *(byte *)((int)local_48 + 1) = bVar1;
      local_1c = local_1c + 0xe5;
      param_3 = param_3 - 0xe5 & 0xff;
    }
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    local_3c = 0x7f;
    local_40 = 0xffff0000;
    DAT_711a0009 = DAT_78c40002;
    local_34 = (uint)DAT_05480008;
    thunk_EXT_FUN_b403100a((int)&local_3c + 2,_DAT_05480004);
    local_34._0_2_ = CONCAT11(DAT_05480009,(undefined1)local_34);
    if (cVar2 == '\x01') {
      thunk_EXT_FUN_b403100a((int)&local_34 + 2,_DAT_7994007c + 6);
      local_2c = CONCAT31(local_2c._1_3_,DAT_05480000 >> 7);
      param_3 = 0;
    }
    else if (cVar2 == '\x04') {
      local_40 = CONCAT31(local_40._1_3_,2);
      if (DAT_07e80005 == '\0') {
        local_40 = CONCAT31(local_40._1_3_,3);
      }
    }
    else if (cVar2 == '\a') {
      local_50[0] = 0;
      local_43 = bVar1;
      FUN_00420958(&local_40,0x711a0005,local_50);
    }
    local_48 = &local_40;
    local_44 = DAT_0548000a;
    local_42 = (*_DAT_0e780000)();
  }
  uVar3 = (*_DAT_059c0001)(&local_48,local_20,local_1c,param_3);
  return uVar3;
}
