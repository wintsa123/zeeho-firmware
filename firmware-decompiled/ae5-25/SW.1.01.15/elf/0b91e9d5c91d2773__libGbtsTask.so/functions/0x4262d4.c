// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004262d4
// 地址：0x4262d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004262d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_r1;
  int iVar3;
  undefined4 *local_28 [2];
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  iVar3 = param_1 * 0xe8;
  if (*(int *)(_DAT_33580000 + iVar3 + 0xbc) == 0) {
    iStack_20 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    (*_DAT_33580000)(local_28);
    if (local_28[0] != (undefined4 *)0x0) {
      *(undefined4 **)(_DAT_33580000 + iVar3 + 0xbc) = local_28[0];
      iVar1 = FUN_00425ce0(_DAT_8d180009,_DAT_8d180005);
      _DAT_8d180007 = (undefined2)iVar1;
      thunk_EXT_FUN_b403100a(iVar1,0x25);
      DAT_8d18000b = SUB41(extraout_r1,0);
      _DAT_8d180009 = _DAT_8d180009 + 1;
      if (((uint)*(byte *)((extraout_r1 >> 3) + 0x8d18000c) & 1 << (extraout_r1 & 7)) == 0) {
        DAT_8d18000b = (code)(&DAT_8d2c0005)[iVar1 * (uint)DAT_8d2c0016 >> 0x10];
      }
      _DAT_33580000[iVar3 + 200] = DAT_8d18000b;
      uVar2 = (*_DAT_53780005)(local_1c,_DAT_33580000 + iVar3 + 0xc0);
      *local_28[0] = uVar2;
      *(char *)(local_28[0] + 5) = (char)local_18;
      *(undefined2 *)(local_28[0] + 4) = 4;
      *(char *)(local_28[0] + 1) = (char)param_1;
      (*_DAT_33400001)(local_28[0],_DAT_0e3c0010);
    }
  }
  return;
}
