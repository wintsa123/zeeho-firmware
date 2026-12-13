// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00425b60
// 地址：0x425b60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425b60(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;

  iVar1 = _DAT_aad40002;
  local_18 = _DAT_aad40002;
  puVar2 = (undefined1 *)(*_DAT_01880001)(&DAT_aad40002,0);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0x93;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    *(int *)(puVar2 + 4) = param_1;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    puVar2[0xe] = 0xff;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      if (DAT_08080012 == '\x01') {
        if ((DAT_015d0000 & 1) == 0) {
          local_1c = *(undefined4 *)(_DAT_01880001 + 0xd8);
          local_20 = *(undefined4 *)(_DAT_01880001 + 0xd4);
        }
        else {
          thunk_EXT_FUN_b403100a(&local_20,&DAT_782c0000);
        }
        iVar3 = thunk_EXT_FUN_b403100a(0xe0210000,&local_20,6);
        if (iVar3 != 0) {
          *(undefined2 *)(puVar2 + 8) = _DAT_0808000c;
          *(undefined2 *)(puVar2 + 10) = _DAT_0808000e;
          *(undefined2 *)(puVar2 + 0xc) = _DAT_08080010;
        }
      }
    }
    else if ((_DAT_01880001[(uint)DAT_08080018 * 0xe8 + 0xe0] == (code)0x1) &&
            (iVar3 = thunk_EXT_FUN_b403100a
                               (_DAT_01880001 + (uint)DAT_08080018 * 0xe8 + 0xda,
                                _DAT_01880001 + (uint)DAT_08080018 * 0xe8 + 0xd4,6), iVar3 != 0)) {
      thunk_EXT_FUN_b403100a(puVar2 + 8,_DAT_059ce0b5 + 6);
    }
    if ((int)((uint)DAT_061c0009 << 0x1e) < 0) {
      puVar2[0xe] = DAT_061c000b;
    }
    (*_DAT_177c0001)(puVar2,&DAT_177c0001);
    (*_DAT_aaaa0001)(DAT_02f90001,0x20);
  }
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
