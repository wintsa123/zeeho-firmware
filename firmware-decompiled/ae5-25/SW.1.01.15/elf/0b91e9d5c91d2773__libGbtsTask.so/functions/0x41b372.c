// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041b372
// 地址：0x41b372
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b372(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)(*_DAT_84dc0001)(0xaad4e031,0);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0xa9;
    puVar2[4] = (char)_DAT_84dc0001;
    puVar2[5] = (char)((uint)_DAT_84dc0001 >> 8);
    puVar2[6] = (char)_DAT_84dc0005;
    puVar2[7] = (char)((ushort)_DAT_84dc0005 >> 8);
    puVar2[8] = (char)_DAT_84dc0009;
    puVar2[9] = (char)((ushort)_DAT_84dc0009 >> 8);
    puVar2[10] = (char)_DAT_84dc000b;
    puVar2[0xb] = (char)((ushort)_DAT_84dc000b >> 8);
    puVar2[0xc] = (char)_DAT_84dc000d;
    puVar2[0xd] = (char)((ushort)_DAT_84dc000d >> 8);
    puVar2[0xe] = (char)_DAT_84dc000f;
    puVar2[0xf] = (char)((ushort)_DAT_84dc000f >> 8);
    uVar1 = _DAT_9afc0005;
    puVar2[0x10] = (char)_DAT_9afc0005;
    puVar2[0x11] = (char)((ushort)uVar1 >> 8);
    (*_DAT_02f90001)(puVar2,&DAT_9afc0005);
    (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x20);
  }
  _DAT_9afc0005 = 0;
  _DAT_84dc0001 = (code *)((uint)_DAT_84dc0001 & 0xffff0000);
  _DAT_84dc0005 = 0;
  _DAT_84dc0009 = 0;
  _DAT_84dc000b = 0;
  _DAT_84dc000d = 0;
  _DAT_84dc000f = 0;
  return;
}
