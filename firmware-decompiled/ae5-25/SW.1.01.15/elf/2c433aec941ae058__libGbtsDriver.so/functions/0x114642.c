// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114642
// 地址：0x114642
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00114642(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined *local_18;

  local_18 = &DAT_00111206;
  puVar1 = (undefined1 *)FUN_00037f10(0x1aad4,0);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0x93;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(int *)(puVar1 + 4) = param_1;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    puVar1[0xe] = 0xff;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      if (DAT_0000081a == '\x01') {
        if ((DAT_0000015d & 1) == 0) {
          local_1c = *(undefined4 *)(_DAT_00000188 + 0xd8);
          local_20 = *(undefined4 *)(_DAT_00000188 + 0xd4);
        }
        else {
          thunk_EXT_FUN_100baa98(&local_20,&DAT_0005782c);
        }
        iVar2 = thunk_EXT_FUN_100b8328(0x814,&local_20,6);
        if (iVar2 != 0) {
          *(undefined2 *)(puVar1 + 8) = _DAT_00000814;
          *(undefined2 *)(puVar1 + 10) = _DAT_00000816;
          *(undefined2 *)(puVar1 + 0xc) = _DAT_00000818;
        }
      }
    }
    else {
      iVar2 = (uint)DAT_00000538 * 0xe8 + _DAT_00000188;
      if ((*(char *)(iVar2 + 0xe0) == '\x01') &&
         (iVar2 = thunk_EXT_FUN_100b8328(iVar2 + 0xda,iVar2 + 0xd4,6), iVar2 != 0)) {
        thunk_EXT_FUN_100baa98(puVar1 + 8,_DAT_00000618 + 6);
      }
    }
    if ((int)((uint)DAT_00000625 << 0x1e) < 0) {
      puVar1[0xe] = DAT_00000627;
    }
    FUN_000d0010(puVar1,0x19afc);
    (*(code *)0x1b82)(0,0x20);
  }
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
