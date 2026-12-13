// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00106d4a
// 地址：0x106d4a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106d4a(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint local_20;
  undefined2 local_1c;
  int local_18;

  uVar3 = 0;
  local_18 = param_2 + 0x14;
  do {
    iVar1 = uVar3 * 0xe8 + _DAT_00000188;
    if ((int)((uint)*(byte *)(iVar1 + 0x52) << 0x1a) < 0) {
      local_20 = *(uint *)(iVar1 + 0x74);
      local_1c = 0;
      FUN_000b0012(&local_20,_DAT_00000ae4 + 0x14);
      (*(code *)0x8c)(&local_20,local_18);
      *(undefined2 *)(param_1 + (uint)*param_1 * 6 + 4) =
           *(undefined2 *)(uVar3 * 0x7c + DAT_00057954 + 0x58);
      uVar2 = local_20;
      if ((int)(local_20 << 4) < 0) {
        uVar2 = local_20 ^ 0x8000000;
      }
      thunk_EXT_FUN_100b854e(uVar2,(uint)*(ushort *)(uVar3 * 0x7c + DAT_00057954 + 0x58) << 2);
      *(short *)(param_1 + (uint)*param_1 * 6 + 2) = (short)((extraout_r1 & 0x3ffff) >> 2);
      iVar1 = thunk_EXT_FUN_100b854e
                        ((uint)*(byte *)(*(byte *)(uVar3 * 0xe8 + _DAT_00000188 + 0xb8) + 0x100bd271
                                        ) * 0xff,0x271);
      *(short *)(param_1 + (uint)*param_1 * 6 + 6) = (short)(iVar1 + 3U >> 1);
      *param_1 = *param_1 + 1;
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x16);
  return;
}
