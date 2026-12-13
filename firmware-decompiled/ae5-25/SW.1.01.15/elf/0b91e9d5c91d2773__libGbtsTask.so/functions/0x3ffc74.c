// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffc74
// 地址：0x3ffc74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffc74(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  short local_22;
  undefined4 *local_20 [3];

  iVar2 = (*_DAT_4230100b)(param_1,&DAT_4230100b,5);
  if (iVar2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 3) == '\x01') {
    if (*(char *)(param_1 + 4) == '$') {
      *FUN_003ffe66 = 1;
      goto LAB_003ffca8;
    }
  }
  else if (*(char *)(param_1 + 3) != '\0') goto LAB_003ffca8;
  if (*(char *)(param_1 + 4) != '+') {
LAB_003ffca8:
    thunk_EXT_FUN_b4031000(param_1);
    return;
  }
  local_22 = 0;
  local_20[0] = (undefined4 *)0x0;
  if (*(char *)(param_1 + 3) != '\x01') {
    if (_DAT_18080005 != (undefined4 *)0x0) {
      local_22 = ((ushort)*_DAT_18080005 & 0xff) * 8 + 4;
      local_20[0] = _DAT_18080005;
    }
    goto LAB_003ffcec;
  }
  uVar4 = (uint)*(byte *)(param_1 + 5);
  if ((uVar4 < 5) || (*(char *)(param_1 + 4) != '+')) {
    uVar4 = thunk_EXT_FUN_b4031000(param_1,local_20);
  }
  else {
    if ((*(int *)(param_1 + 6) != 0) && (*(int *)(param_1 + 6) * 8 + 4U == uVar4)) {
      if (_DAT_18080005 != (undefined4 *)0x0) {
        (*_DAT_18040001)();
        _DAT_18080005 = (undefined4 *)0x0;
      }
      _DAT_18080005 = (undefined4 *)(*_DAT_18040001)(uVar4);
      if (_DAT_18080005 != (undefined4 *)0x0) {
        thunk_EXT_FUN_b403100a(_DAT_18080005,param_1 + 6,uVar4);
        local_20[0] = _DAT_18080005;
        goto LAB_003ffd68;
      }
    }
    uVar4 = 0;
  }
LAB_003ffd68:
  local_22 = (short)uVar4;
LAB_003ffcec:
  cVar1 = (char)local_22;
  puVar3 = (undefined1 *)(*(code *)*FUN_003ffe66)(cVar1);
  if (puVar3 == (undefined1 *)0x0) {
    return;
  }
  if ((local_20[0] != (undefined4 *)0x0) && (local_22 != 0)) {
    thunk_EXT_FUN_b403100a(puVar3 + 6,local_20[0]);
  }
  *puVar3 = 0xff;
  puVar3[1] = cVar1 + '\x04';
  puVar3[2] = 0xb;
  puVar3[3] = *(undefined1 *)(param_1 + 3);
  puVar3[4] = 0x2b;
  puVar3[5] = cVar1;
  (*_DAT_177c0001)(puVar3,0x9a840001);
  if (_DAT_aab00001 == 0) {
    return;
  }
  if (*(code **)(_DAT_aab00001 + 0xc) == (code *)0x0) {
    return;
  }
  (**(code **)(_DAT_aab00001 + 0xc))(0);
  return;
}
