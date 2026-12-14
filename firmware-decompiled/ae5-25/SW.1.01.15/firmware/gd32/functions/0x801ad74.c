// 功能：RS485 发送回调（表项 0x805be74）。按车辆报文布局打包缓存字段到输出，数据来自 0x20001118、0x2000142c、0x20001114。
// 名称：FUN_0801ad74
// 地址：0x801ad74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801ad74(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = _DAT_20001118;
  if (DAT_2000142c == '\0') {
    return 0;
  }
  DAT_2000142c = DAT_2000142c + -1;
  *param_1 = _DAT_20001114;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_2000111c;
  uVar1 = _DAT_200011a0;
  *(undefined4 *)((int)param_1 + 10) = _DAT_2000119c;
  *(undefined4 *)((int)param_1 + 0xe) = uVar1;
  *(undefined2 *)((int)param_1 + 0x12) = _DAT_200011a4;
  uVar3 = _DAT_20001188;
  uVar2 = _DAT_20001184;
  uVar1 = _DAT_20001180;
  param_1[5] = _DAT_2000117c;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = _DAT_2000118c;
  uVar1 = _DAT_20001144;
  param_1[10] = _DAT_20001140;
  param_1[0xb] = uVar1;
  *(undefined2 *)(param_1 + 0xc) = _DAT_20001148;
  *(undefined4 *)((int)param_1 + 0x32) = _DAT_200010d0;
  *(undefined2 *)((int)param_1 + 0x36) = _DAT_200010d4;
  uVar1 = _DAT_20001070;
  param_1[0xe] = _DAT_2000106c;
  param_1[0xf] = uVar1;
  return 1;
}
