// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001077ea
// 地址：0x1077ea
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001077ea(byte *param_1,undefined4 *param_2)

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
  uVar1 = thunk_EXT_FUN_100b854e
                    ((uint)*(ushort *)(param_2 + 4) * 100,*(undefined2 *)((int)param_2 + 0xe));
  if ((0x18 < uVar1) && (uVar1 = 0, *param_1 != 0)) {
    do {
      uVar2 = (*(code *)0x34373536)
                        (*(undefined2 *)(param_1 + uVar1 * 6 + 4),*(undefined2 *)((int)param_2 + 10)
                        );
      if ((uVar4 < uVar2) && (thunk_EXT_FUN_100b854e(uVar2,3), extraout_r1_00 == 0)) {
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
          thunk_EXT_FUN_100b856a
                    ((uint)*(ushort *)(param_1 + local_40 * 6 + 2) + local_4c * local_44,uVar5);
          uVar2 = 0;
          uVar7 = (uint)extraout_r1;
          if (uVar5 != 0) {
            uVar6 = *param_2;
            uVar3 = param_2[1];
            do {
              thunk_EXT_FUN_100b854e(uVar7 + uVar2,uVar4);
              uVar5 = thunk_EXT_FUN_100b7d02(uVar6,uVar3,extraout_r1_01);
              if ((uVar5 & 1) == 0) break;
              uVar2 = uVar2 + 1 & 0xffff;
              uVar1 = uVar1 + 1 & 0xffff;
            } while (uVar2 < uVar4);
          }
          if (local_48 < uVar1) {
            local_48 = uVar1;
            local_2c = uVar7;
          }
          uRam00019ca8 = uVar7;
          uRam00019cac = uVar1;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
          (*(code *)0x639)(0x800a,1,0,0x19ca8,8,0x32d,0);
          local_4c = local_4c + 1 & 0xffff;
        } while (local_4c * local_44 < (uint)*(ushort *)((int)param_2 + 0xe));
      }
      if ((*(ushort *)(param_2 + 3) <= local_48) || (2 < local_48)) {
        uRam00019ca8 = (uint)*(ushort *)(param_2 + 2);
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
        uRam00019cac = (uint)*(ushort *)(param_2 + 3);
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
        uRam00019cb0 = local_2c;
        _FUN_00019cb4 = local_48;
        (*(code *)0x639)(0x8014,1,0,0x19ca8,0x10,0x333,0);
        *(short *)(param_2 + 2) = (short)local_2c;
        return 1;
      }
    }
  }
  return 0;
}
