// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eff68
// 地址：0xeff68
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000eff68(undefined1 *param_1,ushort param_2,int param_3,uint param_4,ushort param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_30;
  undefined2 local_20;

  *param_1 = 0x82;
  param_1[1] = 0xf7;
  param_1[2] = 0xef;
  param_1[3] = 0x41;
  local_20 = param_2;
  if (param_4 != 0) {
    local_20 = param_2 | 4;
  }
  param_1[4] = (undefined1)local_20;
  param_1[5] = local_20._1_1_;
  uVar1 = 6;
  if (param_4 != 0) {
    param_1[6] = (char)param_4;
    uVar1 = 7;
  }
  local_30 = 0;
  if (param_4 != 0) {
    do {
      iVar3 = (uint)local_30 * 4;
      param_1[uVar1] = **(undefined1 **)(param_3 + iVar3);
      uVar1 = uVar1 + 1 & 0xffff;
      param_1[uVar1] = *(undefined1 *)(*(int *)(param_3 + iVar3) + 1);
      uVar1 = uVar1 + 1 & 0xffff;
      thunk_EXT_FUN_100b83c8
                (param_1 + uVar1,*(undefined4 *)(*(int *)(param_3 + iVar3) + 4),
                 *(undefined1 *)(*(int *)(param_3 + iVar3) + 1));
      uVar2 = local_30 + 1;
      local_30 = (ushort)uVar2;
      uVar1 = *(byte *)(*(int *)(param_3 + iVar3) + 1) + uVar1 & 0xffff;
    } while ((uVar2 & 0xffff) < param_4);
  }
  param_5 = (ushort)(param_6 << 4) | param_5;
  local_30._0_1_ = (undefined1)param_5;
  param_1[uVar1] = (undefined1)local_30;
  local_30._1_1_ = (undefined1)(param_5 >> 8);
  param_1[uVar1 + 1] = local_30._1_1_;
  uVar1 = uVar1 + 2 & 0xffff;
  if (param_7 != 0) {
    thunk_EXT_FUN_100b83c8(param_1 + uVar1,param_7,param_6);
  }
  uVar1 = uVar1 + param_6 & 0xffff;
  param_1[uVar1] = 0;
  param_1[uVar1 + 1] = 0xc0;
  uVar2 = uVar1 + 2 & 0xffff;
  if ((uVar1 + 2 & 1) != 0) {
    param_1[uVar2] = 0;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  return uVar2;
}
