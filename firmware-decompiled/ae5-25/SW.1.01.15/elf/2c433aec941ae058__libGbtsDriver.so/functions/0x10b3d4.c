// 功能：QCA6125 补丁 0x45d54，使用 0xe8 字节表项 +0xad 作为上限，检查另一表的 +0x32 计数，发出 0x20 通知后递增计数。
// 名称：FUN_0010b3d4
// 地址：0x10b3d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45d54 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010b3d4(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;

  bVar1 = *(byte *)(param_1 * 0xe8 + *_DAT_00045f2c + 0xad);
  if (bVar1 != 0) {
    iVar5 = param_1 * 0x7c + *_DAT_00045f38;
    bVar2 = *(byte *)(iVar5 + 0x32);
    if (bVar1 <= bVar2) {
      puVar4 = (undefined1 *)(*(code *)*_DAT_00045f50)(_DAT_00045f4c,0);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0xa8;
        *(undefined4 *)(puVar4 + 4) = 0;
        puVar4[8] = (char)param_1;
        puVar3 = _DAT_00045f58;
        puVar4[9] = 0x43;
        (*(code *)*puVar3)(puVar4,_DAT_00045f54);
        (*(code *)*_DAT_00045f60)(*_DAT_00045f5c,0x20);
      }
      return 1;
    }
    *(byte *)(iVar5 + 0x32) = bVar2 + 1;
  }
  return 0;
}
