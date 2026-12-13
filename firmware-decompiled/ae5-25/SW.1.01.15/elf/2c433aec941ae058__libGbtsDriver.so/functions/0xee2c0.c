// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee2c0
// 地址：0xee2c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ee2c0(int param_1,undefined4 param_2,undefined4 param_3)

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
    (*(code *)0xfc)(0,0x1a8,set_check_type & 8,0x85);
    return;
  }
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xff,0x24,local_28);
  if (local_28[0] != (undefined1 *)0x0) {
    *local_28[0] = 0xff;
    local_28[0][1] = 0x22;
    local_28[0][2] = 0x47;
    uVar1 = FUN_00117e8c(param_1 + 0x280);
    local_28[0][3] = uVar1;
    local_28[0][4] = DAT_00000163;
    local_28[0][5] = 0;
    local_28[0][6] = DAT_00000166;
    local_28[0][7] = DAT_00057c6c;
    local_28[0][8] = *(undefined1 *)((uint)*(byte *)(param_1 + 0x1f2) * 8 + 0xc4c);
    uVar1 = (*(code *)0x6400656d)(*(undefined4 *)(param_1 + 0xd0));
    local_28[0][9] = uVar1;
    local_28[0][10] = (undefined1)DAT_0005741c;
    local_28[0][0xb] = DAT_0005741c._1_1_;
    local_28[0][0xc] = *(undefined1 *)(param_1 + 0x1f2);
    local_28[0][0xd] = *(undefined1 *)(param_1 + 499);
    local_28[0][0xe] = (undefined1)local_18;
    local_28[0][0xf] = local_18._1_1_;
    local_28[0][0x10] = local_18._2_1_;
    local_28[0][0x11] = local_18._3_1_;
    local_28[0][0x12] = DAT_00057c4c;
    local_28[0][0x13] = 1;
    local_28[0][0x14] = 0x6b;
    local_28[0][0x15] = 0x4c;
    local_28[0][0x16] = (undefined1)local_1c;
    local_28[0][0x17] = local_1c._1_1_;
    local_28[0][0x18] = local_1c._2_1_;
    local_28[0][0x19] = local_1c._3_1_;
    local_28[0][0x1a] = DAT_00057c64;
    local_28[0][0x1b] = 0;
    local_28[0][0x1c] = *(undefined1 *)(param_1 + 0x20c);
    local_28[0][0x1d] = *(undefined1 *)(param_1 + 0x20d);
    uVar1 = FUN_00117eb4(param_1);
    local_28[0][0x1e] = uVar1;
    uVar1 = (*_FUN_000151fc)(*(undefined1 *)(param_1 + 0x105),0x1c,0,0x20);
    local_28[0][0x1f] = uVar1;
    local_28[0][0x20] = 0x6a;
    local_28[0][0x21] = 0xd;
    local_28[0][0x22] = 0x10;
    local_28[0][0x23] = 0;
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
  }
  return;
}
