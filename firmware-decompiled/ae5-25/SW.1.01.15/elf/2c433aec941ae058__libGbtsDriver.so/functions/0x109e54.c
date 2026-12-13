// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00109e54
// 地址：0x109e54
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00109e54(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)FUN_00037f10(0x1aad4,0);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0xa9;
    puVar2[4] = (char)DAT_000584dc;
    puVar2[5] = (char)((ushort)DAT_000584dc >> 8);
    puVar2[6] = (char)DAT_000584e0;
    puVar2[7] = (char)((ushort)DAT_000584e0 >> 8);
    puVar2[8] = (char)DAT_000584e4;
    puVar2[9] = (char)((ushort)DAT_000584e4 >> 8);
    puVar2[10] = (char)DAT_000584e6;
    puVar2[0xb] = (char)((ushort)DAT_000584e6 >> 8);
    puVar2[0xc] = (char)DAT_000584e8;
    puVar2[0xd] = (char)((ushort)DAT_000584e8 >> 8);
    puVar2[0xe] = (char)DAT_000584ea;
    puVar2[0xf] = (char)((ushort)DAT_000584ea >> 8);
    uVar1 = DAT_000578b4;
    puVar2[0x10] = (char)DAT_000578b4;
    puVar2[0x11] = (char)((ushort)uVar1 >> 8);
    FUN_000d0010(puVar2,0x19afc);
    (*(code *)0x1b82)(0,0x20);
  }
  DAT_000578b4 = 0;
  DAT_000584dc = 0;
  DAT_000584e0 = 0;
  DAT_000584e4 = 0;
  DAT_000584e6 = 0;
  DAT_000584e8 = 0;
  DAT_000584ea = 0;
  return;
}
