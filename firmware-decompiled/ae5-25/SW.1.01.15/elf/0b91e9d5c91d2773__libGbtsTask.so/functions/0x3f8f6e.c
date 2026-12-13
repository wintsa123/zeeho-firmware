// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8f6e
// 地址：0x3f8f6e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f8f6e(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte bVar4;

  uVar3 = 0;
  bVar4 = DAT_17d4001f;
  if (DAT_17d4001f != 0) {
    do {
      if ((*(int *)(&DAT_02600001 + uVar3 * 0x28) == 0) ||
         (-1 < (int)((uint)*(byte *)(*(int *)(&DAT_02600001 + uVar3 * 0x28) + 0x2b6) << 0x1e))) {
        bVar4 = bVar4 - 1;
        if (uVar3 == 0) {
          puVar2 = &DAT_ad300001;
          puVar1 = (undefined4 *)&DAT_425c0001;
        }
        else {
          puVar2 = &DAT_7a380005;
          puVar1 = (undefined4 *)&DAT_b5300005;
        }
        if (puVar2[0x17] != '\0') {
          puVar2[0x17] = 0;
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          *(undefined1 *)(puVar1 + 5) = 0;
          puVar1[10] = 0;
          puVar1[0xb] = 0;
          puVar1[0xc] = 0;
          *(undefined2 *)(puVar1 + 0xd) = 0;
          *(undefined2 *)((int)puVar1 + 0x36) = 0;
          *(undefined2 *)(puVar1 + 0xe) = 0;
          *(undefined1 *)(puVar1 + 0xf) = 0;
          (*_DAT_17d40001)(puVar1 + 6);
          (&DAT_7a18000e)[uVar3] = 0;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_17d4001f);
  }
  if ((bVar4 == 0) && ((_DAT_3594001b & 1) != 0)) {
    (*_DAT_42700000)();
    (*_DAT_17a40001)();
    (*_DAT_17a40001)(0x20);
    DAT_72e40001 = 0;
  }
  return;
}
