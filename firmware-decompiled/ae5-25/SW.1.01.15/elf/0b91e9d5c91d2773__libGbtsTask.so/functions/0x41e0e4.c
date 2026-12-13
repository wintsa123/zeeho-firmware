// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e0e4
// 地址：0x41e0e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e0e4(int param_1,int param_2,undefined4 *param_3,int param_4,undefined2 param_5)

{
  uint uVar1;
  code *pcVar2;
  uint local_30;
  uint local_2c;
  uint *local_28;
  int iStack_24;
  int iStack_20;
  undefined4 *local_1c;
  int local_18;

  if (param_2 == 0x46) {
    pcVar2 = (code *)(param_1 * 0x7c + _DAT_79540005 + 0x34);
  }
  else {
    pcVar2 = _DAT_33580000 + param_1 * 0xe8 + 0xbc;
  }
  if ((*(int *)pcVar2 == 0) &&
     (iStack_24 = param_1, iStack_20 = param_2, local_1c = param_3, local_18 = param_4,
     (*_DAT_33580000)(&local_28), local_28 != (uint *)0x0)) {
    *(uint **)pcVar2 = local_28;
    local_30 = (uint)(byte)DAT_7954000b;
    local_2c = 1;
    uVar1 = FUN_00425d78(&DAT_79540007,0,_DAT_79540005 & 0xffff,_DAT_79540009);
    DAT_7954000b = SUB41(uVar1,0);
    _DAT_79540009 = _DAT_79540009 + 1;
    if (((uint)*(byte *)((uVar1 >> 3) + 0x7954000c) & 1 << (uVar1 & 7)) == 0) {
      local_30 = 1;
      DAT_7954000b = (code)FUN_00425da4(&DAT_8d180005,_DAT_79540007,uVar1,DAT_8d180016);
    }
    pcVar2[0xc] = DAT_7954000b;
    *(char *)(local_28 + 5) = (char)param_2;
    *(undefined2 *)(local_28 + 4) = param_5;
    *(char *)(local_28 + 1) = (char)param_1;
    _DAT_f000e06f = *local_1c;
    _DAT_f000e073 = (uint)*(ushort *)(local_1c + 1);
    (*_DAT_10400001)(local_18 << 4,&local_30);
    _DAT_f000e077 = local_30;
    _DAT_f000e07b = local_2c & 0xffff;
    _DAT_f000e06b = 0xfffc0004;
    *(uint *)(pcVar2 + 4) = local_30;
    *(short *)(pcVar2 + 8) = (short)_DAT_f000e07b;
    *local_28 = *(uint *)(pcVar2 + 4) & 0xad40fff;
    uVar1 = *(uint *)(pcVar2 + 4);
    local_28[3] = *(uint *)(pcVar2 + 8);
    local_28[2] = uVar1;
    (*_DAT_33400000)(local_28,_DAT_33400014);
  }
  return;
}
