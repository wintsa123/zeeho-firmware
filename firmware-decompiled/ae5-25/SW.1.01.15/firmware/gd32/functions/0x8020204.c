// 功能：功能未能确认；遍历输入回调表，通过函数指针采样并按状态更新各项计数器。涉及地址 0x200019a0，间接目标 puVar3 + 4 待核。
// 名称：FUN_08020204
// 地址：0x8020204
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020204(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;

  puVar3 = &UNK_080504e8;
  puVar2 = (undefined1 *)0x2000197c;
  do {
    if (*(code **)(puVar3 + 4) != (code *)0x0) {
      iVar1 = (**(code **)(puVar3 + 4))();
      if (iVar1 == 1) {
        if (*(ushort *)(puVar2 + 2) < *(ushort *)(puVar3 + 2)) {
          *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) + 1;
        }
        else if ((puVar2[4] == '\0') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 8) != (code *)0x0) {
            (**(code **)(puVar3 + 8))();
          }
          puVar2[4] = 1;
        }
      }
      else if (*(short *)(puVar2 + 2) == 0) {
        if ((puVar2[4] == '\x01') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 0xc) != (code *)0x0) {
            (**(code **)(puVar3 + 0xc))();
          }
          puVar2[4] = 0;
        }
      }
      else {
        *(short *)(puVar2 + 2) = *(short *)(puVar2 + 2) + -1;
      }
    }
    puVar3 = puVar3 + 0x10;
    puVar2 = puVar2 + 6;
  } while (puVar2 != &DAT_200019a0);
  return;
}
