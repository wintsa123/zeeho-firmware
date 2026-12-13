// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ff5f4
// 地址：0x3ff5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ff5f4(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (*(char *)(param_1 + 3) == '\x14') {
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      _DAT_7090000d = _DAT_7090000d & 0xfffe;
    }
    else {
      _DAT_7090000d = _DAT_7090000d | 1;
    }
    iVar3 = (*_DAT_70900001)(2,0x78080000,0);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
      (*_DAT_51100001)();
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 3) == '\x15') {
      _DAT_18500005 = (code *)CONCAT22(_DAT_18500007,*(undefined2 *)(param_1 + 4));
      if (*(byte *)(param_1 + 2) != 2) {
        _DAT_18500005 =
             (code *)CONCAT13(*(undefined1 *)(param_1 + 7),
                              CONCAT12(*(undefined1 *)(param_1 + 6),*(undefined2 *)(param_1 + 4)));
        uVar2 = 8;
        uVar4 = *(byte *)(param_1 + 2) + 2;
        if (8 < uVar4) {
          do {
            pcVar1 = (char *)(param_1 + uVar2);
            uVar2 = uVar2 + 2 & 0xff;
            if (*pcVar1 == '\x03') {
              DAT_18500009 = *(undefined1 *)(param_1 + uVar2);
              DAT_1850000a = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
              DAT_1850000b = *(undefined1 *)(param_1 + uVar2);
              DAT_1850000c = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
            }
            else if (*pcVar1 == '\x04') {
              DAT_1850000d = *(undefined1 *)(param_1 + uVar2);
              DAT_1850000e = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
              DAT_1850000f = *(undefined1 *)(param_1 + uVar2);
              DAT_18500010 = *(undefined1 *)(param_1 + uVar2 + 1);
              uVar2 = uVar2 + 2 & 0xff;
            }
          } while (uVar2 < uVar4);
        }
      }
      iVar3 = (*_DAT_70900001)(2,0x78080000);
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(param_1 + 3);
        (*_DAT_51100001)();
      }
      (*_DAT_18500005)(0x105,1,1,&DAT_18500005,0xc,0x109,0);
      (*_DAT_b57c0001)(DAT_02f80001,0x20000);
      return;
    }
    thunk_EXT_FUN_b4031000(param_1);
  }
  return;
}
