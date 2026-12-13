// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ff7de
// 地址：0x3ff7de
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ff7de(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 *local_28 [2];
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_28[0] = (undefined1 *)0x0;
  iStack_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  if (param_1 == 0) {
    (*_DAT_fc1b0001)(0,0x1a8,_DAT_7090000d & 8,0x85);
    return;
  }
  (*_DAT_10e00001)(0xff,0x24,local_28);
  if (local_28[0] != (undefined1 *)0x0) {
    *local_28[0] = 0xff;
    local_28[0][1] = 0x22;
    local_28[0][2] = 0x47;
    uVar1 = FUN_004293aa(param_1 + 0x280);
    local_28[0][3] = uVar1;
    local_28[0][4] = DAT_01660000;
    local_28[0][5] = 0;
    local_28[0][6] = DAT_7c640000;
    local_28[0][7] = DAT_0c48000d;
    local_28[0][8] = (&DAT_0c480009)[(uint)*(byte *)(param_1 + 0x1f2) * 8];
    uVar1 = (*_DAT_741c0001)(*(undefined4 *)(param_1 + 0xd0));
    local_28[0][9] = uVar1;
    local_28[0][10] = DAT_7c440005;
    local_28[0][0xb] = DAT_7c440006;
    local_28[0][0xc] = *(undefined1 *)(param_1 + 0x1f2);
    local_28[0][0xd] = *(undefined1 *)(param_1 + 499);
    local_28[0][0xe] = (undefined1)local_18;
    local_28[0][0xf] = local_18._1_1_;
    local_28[0][0x10] = local_18._2_1_;
    local_28[0][0x11] = local_18._3_1_;
    local_28[0][0x12] = DAT_7c44000d;
    local_28[0][0x13] = DAT_7c44000e;
    local_28[0][0x14] = DAT_7c44000f;
    local_28[0][0x15] = DAT_7c440010;
    local_28[0][0x16] = (undefined1)local_1c;
    local_28[0][0x17] = local_1c._1_1_;
    local_28[0][0x18] = local_1c._2_1_;
    local_28[0][0x19] = local_1c._3_1_;
    local_28[0][0x1a] = DAT_0c480005;
    local_28[0][0x1b] = DAT_0c480006;
    local_28[0][0x1c] = *(undefined1 *)(param_1 + 0x20c);
    local_28[0][0x1d] = *(undefined1 *)(param_1 + 0x20d);
    uVar1 = FUN_004293d2(param_1);
    local_28[0][0x1e] = uVar1;
    uVar1 = (*_DAT_51fc0001)(*(undefined1 *)(param_1 + 0x105),(uint)_DAT_51fc0001 & 0xff,0,
                             (int)DAT_02500015);
    local_28[0][0x1f] = uVar1;
    local_28[0][0x20] = DAT_0c480007;
    local_28[0][0x21] = DAT_0c480008;
    local_28[0][0x22] = DAT_0c480009;
    local_28[0][0x23] = DAT_0c48000a;
    (*_DAT_51100001)();
  }
  return;
}
