// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010a4b2
// 地址：0x10a4b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a4b2(void)

{
  int iVar1;
  int extraout_r1;
  undefined4 in_r3;

  if (DAT_00000a04 != '\0') {
    if (DAT_00000a1c == '\x04') {
      (*(code *)0x1210a4)(0x9fc,0,0x1210a4,in_r3,in_r3);
      return;
    }
    _DAT_00000a0a = _DAT_00000a0a + 1;
    (&DAT_000584dc)[DAT_00000a05] = (&DAT_000584dc)[DAT_00000a05] + 1;
    DAT_000578b4 = DAT_000578b4 + 1;
    if (0x63f < DAT_000578b4) {
      FUN_00109e54();
    }
    iVar1 = _DAT_000009f0;
    if ((_DAT_00000a08 <= _DAT_00000a0a) && (DAT_00000a1c == '\x01')) {
      if (_DAT_000009f0 != 0) {
        thunk_EXT_FUN_100b854e(*(undefined1 *)(_DAT_000009f0 + 0x14),0x4c);
        (**(code **)("file_access_check" + extraout_r1 * 4 + 3))(iVar1);
        *(undefined1 *)(_DAT_000009f0 + 0x16) = *(undefined1 *)(_DAT_000009f0 + 0x14);
        *(undefined1 *)(_DAT_000009f0 + 0x14) = 0;
        *(undefined1 *)(_DAT_000009f0 + 0x12) = 0;
        *(undefined1 *)(_DAT_000009f0 + 0x13) = 0;
        *(undefined2 *)(_DAT_000009f0 + 0x10) = 0;
        _DAT_000009f0 = 0;
      }
      (*(code *)0x1210a4)(0x9fc,3);
    }
  }
  return;
}
