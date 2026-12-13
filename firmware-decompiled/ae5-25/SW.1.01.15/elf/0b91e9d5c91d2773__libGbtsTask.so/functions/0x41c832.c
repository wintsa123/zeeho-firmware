// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041c832
// 地址：0x41c832
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c832(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *local_30;
  int local_2c;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_2c = param_1 * 0x7c;
  if (param_2 == 0x46) {
    pcVar3 = (code *)(local_2c + _DAT_8d2c0005 + 0x34);
  }
  else {
    pcVar3 = _DAT_33580000 + param_1 * 0xe8 + 0xbc;
  }
  if ((*(int *)pcVar3 == 0) &&
     (iStack_24 = param_1, iStack_20 = param_2, local_1c = param_3, local_18 = param_4,
     (*_DAT_33580000)(&local_30), local_30 != (undefined4 *)0x0)) {
    *(undefined4 **)pcVar3 = local_30;
    uVar1 = FUN_00425d78(&DAT_8d0c0003,0,_DAT_8d0c0001,_DAT_8d0c0005,0,1);
    DAT_8d0c0007 = SUB41(uVar1,0);
    _DAT_8d0c0005 = _DAT_8d0c0005 + 1;
    if (((uint)*(byte *)((uVar1 >> 3) + 0x8d0c0008) & 1 << (uVar1 & 7)) == 0) {
      DAT_8d0c0007 = (code)FUN_00425da4(&DAT_8d180005,_DAT_8d0c0003,0,DAT_8d2c0016,1);
    }
    pcVar3[0xc] = DAT_8d0c0007;
    uVar2 = FUN_004262aa(local_1c,local_18,pcVar3 + 4);
    *local_30 = uVar2;
    *(char *)(local_30 + 5) = (char)param_2;
    *(undefined2 *)(local_30 + 4) = param_5;
    *(char *)(local_30 + 1) = (char)param_1;
    (*_DAT_aad40001)(local_30,_DAT_33400010);
    if (param_2 == 0x42) {
      *(undefined4 *)(local_2c + _DAT_79540005 + 0x44) = *local_30;
    }
  }
  return;
}
