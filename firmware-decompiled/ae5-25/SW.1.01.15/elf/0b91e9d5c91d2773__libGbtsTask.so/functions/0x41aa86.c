// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041aa86
// 地址：0x41aa86
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041aa86(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;

  bVar2 = 0;
  if ((DAT_0fcc0001 != '\0') && (DAT_7f300018 != '\x01')) {
    if (DAT_7f300018 == '\0') {
      thunk_EXT_FUN_b4031002();
      return;
    }
    uVar1 = 0;
    do {
      uVar3 = 0;
      cVar4 = ' ';
      do {
        if (((*(uint *)(uVar1 * 4 + 0xfec0035) ^ param_1[uVar1]) >> (uVar3 & 0xff) & 1) != 0) {
          bVar2 = bVar2 + 1;
        }
        uVar3 = uVar3 + 1;
        cVar4 = cVar4 + -1;
      } while (cVar4 != '\0');
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
    if (3 < bVar2) {
      if (_DAT_8ed00005 == 0) {
        FUN_0041a9ac();
        return;
      }
      DAT_797ee068 = DAT_797ee068 | 1;
      _DAT_8ed00019 = param_1[1];
      _DAT_8ed00015 = *param_1;
      _DAT_8ed0001d = param_1[2];
    }
  }
  return;
}
