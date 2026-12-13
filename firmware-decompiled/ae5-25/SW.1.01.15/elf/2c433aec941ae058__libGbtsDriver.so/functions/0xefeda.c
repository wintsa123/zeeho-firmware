// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000efeda
// 地址：0xefeda
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000efeda(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_20;
  undefined1 local_1f;

  *param_1 = 0x82;
  param_1[1] = 0xf7;
  param_1[2] = 0xef;
  param_1[3] = 0x41;
  local_20 = (undefined1)param_2;
  param_1[4] = local_20;
  local_1f = (undefined1)((uint)param_2 >> 8);
  param_1[5] = local_1f;
  param_1[6] = (char)param_3;
  param_1[7] = 0;
  uVar1 = 8;
  uVar2 = 0;
  if (param_3 != 0) {
    uVar3 = param_4 & 0xffff;
    do {
      param_1[uVar1] = (char)param_4;
      param_1[uVar1 + 1] = (char)(param_4 >> 8);
      uVar1 = uVar1 + 2 & 0xffff;
      thunk_EXT_FUN_100b83c8(param_1 + uVar1,uVar3 * uVar2 + param_5,uVar3);
      uVar1 = uVar1 + uVar3 & 0xffff;
      if ((param_4 & 1) != 0) {
        param_1[uVar1] = 0;
        uVar1 = uVar1 + 1 & 0xffff;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < param_3);
  }
  param_1[uVar1] = 0;
  uVar1 = uVar1 + 1 & 0xffff;
  param_1[uVar1] = 0;
  return uVar1 + 1 & 0xffff;
}
