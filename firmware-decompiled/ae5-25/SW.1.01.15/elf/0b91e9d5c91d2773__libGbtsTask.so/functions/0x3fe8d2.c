// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fe8d2
// 地址：0x3fe8d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fe8d2(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  uVar1 = 0;
  thunk_EXT_FUN_b4031000(param_1,param_2,param_3,param_4);
  if (param_3 == 0x1a) {
    uVar1 = 0x1f;
    uVar2 = (uint)DAT_02500001;
  }
  if (param_1 == 0) {
    if ((param_3 == 0x2e) || (param_3 == 0x2f)) {
      uVar1 = 0x19;
      uVar2 = (uint)DAT_00000012;
      goto LAB_003fe91e;
    }
    if (param_3 == 0x2d) {
      uVar1 = 0x1a;
      uVar2 = (uint)DAT_00000011;
      goto LAB_003fe91e;
    }
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x1f2);
    if ((param_3 == 0x2e) || (param_3 == 0x2f)) {
      uVar2 = (uint)DAT_00000012;
      goto LAB_003fe91e;
    }
    if (param_3 == 0x2d) {
      uVar2 = (uint)DAT_00000011;
      goto LAB_003fe91e;
    }
  }
  if (param_3 != 0x1a) {
    return;
  }
LAB_003fe91e:
  _DAT_b57c4079 = param_4 << 8 | param_4 | 0x810000 | uVar2 << 0x18;
  _DAT_b57c407d = uVar1;
  (*_DAT_3d100001)(_DAT_3d100055);
  return;
}
