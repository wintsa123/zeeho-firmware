// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00418d08
// 地址：0x418d08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00418d08(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_2c;

  local_40 = 0;
  local_48 = 0;
  uVar4 = 0;
  local_2c = 0;
  uVar1 = thunk_EXT_FUN_b403100a
                    ((uint)*(ushort *)(param_2 + 4) * 100,*(undefined2 *)((int)param_2 + 0xe));
  if ((0x18 < uVar1) && (uVar1 = 0, *param_1 != 0)) {
    do {
      uVar2 = (*_DAT_032d0001)(*(undefined2 *)(param_1 + uVar1 * 6 + 4),
                               *(undefined2 *)((int)param_2 + 10));
      if ((uVar4 < uVar2) && (thunk_EXT_FUN_b403100a(uVar2,3), extraout_r1_00 == 0)) {
        uVar4 = uVar2;
        local_40 = uVar1;
      }
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < *param_1);
    if (uVar4 != 0) {
      local_44 = 6;
      if ((uVar4 < 6) || (*(ushort *)((int)param_2 + 0xe) < 7)) {
        local_44 = 3;
      }
      local_4c = 1;
      if (local_44 < *(ushort *)((int)param_2 + 0xe)) {
        do {
          uVar1 = 0;
          uVar5 = (uint)*(ushort *)((int)param_2 + 0xe);
          uVar4 = uVar5;
          thunk_EXT_FUN_b403100a
                    ((uint)*(ushort *)(param_1 + local_40 * 6 + 2) + local_4c * local_44,uVar5);
          uVar2 = 0;
          uVar7 = (uint)extraout_r1;
          if (uVar5 != 0) {
            uVar6 = *param_2;
            uVar3 = param_2[1];
            do {
              thunk_EXT_FUN_b403100a(uVar7 + uVar2,uVar4);
              uVar5 = thunk_EXT_FUN_b403100a(uVar6,uVar3,extraout_r1_01);
              if ((uVar5 & 1) == 0) break;
              uVar2 = uVar2 + 1 & 0xffff;
              uVar1 = uVar1 + 1 & 0xffff;
            } while (uVar2 < uVar4);
          }
          if (local_48 < uVar1) {
            local_48 = uVar1;
            local_2c = uVar7;
          }
          _DAT_9ca80000 = uVar7;
          _DAT_9ca80004 = uVar1;
          (*_DAT_18500000)(0x3330000,1,0,0x80150001,8,0x800a0000,0);
          local_4c = local_4c + 1 & 0xffff;
        } while (local_4c * local_44 < (uint)*(ushort *)((int)param_2 + 0xe));
      }
      if ((*(ushort *)(param_2 + 3) <= local_48) || (2 < local_48)) {
        _DAT_9ca80000 = (uint)*(ushort *)(param_2 + 2);
        _DAT_9ca80004 = (uint)*(ushort *)(param_2 + 3);
        _DAT_9ca80008 = local_2c;
        _DAT_9ca8000c = local_48;
        (*_DAT_02e70001)(0x80140000,1,0,&DAT_9ca80000,0x10,0x3330000,0);
        *(short *)(param_2 + 2) = (short)local_2c;
        return 1;
      }
    }
  }
  return 0;
}
