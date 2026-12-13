// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010f8a8
// 地址：0x10f8a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010f924) */
/* WARNING: Removing unreachable block (ram,0x0010f93c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010f8a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_50 [8];
  undefined4 *local_48;
  char local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  cVar2 = DAT_00000626;
  uVar1 = DAT_00000548;
  if (((DAT_00057996 & 0xce) == 0) || ((~DAT_000007d8 & 0x81) != 0)) {
    return 0;
  }
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_3c = 0x7f;
  local_40 = 0xffff0000;
  DAT_00057988 = 0x60;
  local_34 = (uint)DAT_00000624;
  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  thunk_EXT_FUN_100baa98((int)&local_3c + 2,_DAT_00000620);
  local_34._0_2_ = CONCAT11(DAT_00000625,(undefined1)local_34);
  if (cVar2 == '\x01') {
    thunk_EXT_FUN_100baa98((int)&local_34 + 2,_DAT_00000618 + 6);
    local_2c = CONCAT31(local_2c._1_3_,SUB_0000061c >> 7);
    param_3 = 0;
  }
  else if (cVar2 == '\x04') {
    local_40 = CONCAT31(local_40._1_3_,2);
    if (DAT_00057994 == '\0') {
      local_40 = CONCAT31(local_40._1_3_,3);
    }
  }
  else if (cVar2 == '\a') {
    local_50[0] = 0;
    local_43 = uVar1;
    FUN_0010f43a(&local_40,&DAT_00057984,local_50);
  }
  local_48 = &local_40;
  local_44 = DAT_00000626;
  local_42 = (*(code *)4)();
  uVar3 = FUN_000b0012(&local_48,local_20,local_1c,param_3);
  return uVar3;
}
