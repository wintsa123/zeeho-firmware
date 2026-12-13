// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e86b8
// 地址：0xe86b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e86b8(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  short local_20 [2];
  undefined1 local_1c [8];

  (*(code *)0x1c6c)((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + 0x264,local_20,2,0);
  if (local_20[0] != 0) {
    local_1c[0] = 0;
    FUN_00021344((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + 0x264,local_1c,1,
                 *(byte *)(param_1 + 0x2b5) + 2);
    (*(code *)0x5c)((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + 0x264,local_20[0]);
    iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28;
    sVar1 = *(short *)(iVar3 + 0x280);
    if (sVar1 != 0) {
      *(short *)(iVar3 + 0x280) = sVar1 + -1;
    }
    *(undefined2 *)((uint)*(byte *)(param_1 + 0x2b5) * 0x28 + 0x274) = 4;
    if ((((*(char *)(param_1 + 0x10f) != '\0') &&
         ((undefined4 *)(param_1 + 0xd4) != (undefined4 *)0x0)) &&
        (*(char *)(param_1 + 0xf0) == '\x01')) &&
       ((*(undefined2 *)(param_1 + 0x1e2) = 4, (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1d) < 0
        && (-1 < (int)((uint)*(byte *)(param_1 + 0x29e) << 0x1d))))) {
      *(undefined1 *)(param_1 + 0x10f) = 1;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined1 *)(param_1 + 0xee) = 0;
      *(undefined1 *)(param_1 + 0xef) = 0;
      (*(code *)0x77705f63)();
      uVar2 = (*(code *)0x120)(param_1);
      *(undefined1 *)(param_1 + 0xf4) = uVar2;
      *(byte *)(param_1 + 0x29e) = *(byte *)(param_1 + 0x29e) | 4;
    }
  }
  return;
}
