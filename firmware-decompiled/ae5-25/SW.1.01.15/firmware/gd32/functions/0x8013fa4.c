// 功能：扫描 0x20000840 起的六个 8 字节槽，按记录号查找描述符和运行记录并处理有效项。
// 名称：FUN_08013fa4
// 地址：0x8013fa4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08013fa4(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = 0x20000840;
  iVar4 = 0;
  do {
    local_24 = 0;
    local_28 = 0;
    if (DAT_20000738 == '\x02') {
      FUN_08013440(*(undefined2 *)(iVar5 + 4),&local_24);
      FUN_0801342c(*(undefined2 *)(iVar5 + 4),&local_28);
      if ((local_24 != 0) && (local_28 != 0)) {
        pcVar3 = *(char **)(*(int *)(local_24 + 4) + 0x10);
        if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\x03')) {
          iVar1 = FUN_08013410(*(undefined1 *)(*(int *)(local_24 + 4) + 5));
          if (iVar1 == 1) {
            if ((*(byte *)(iVar4 * 8 + 0x20000846) & 1) != 0) {
              if ((*(byte *)(iVar4 * 8 + 0x20000846) & 8) == 0) {
                if ((*(byte *)(iVar4 * 8 + 0x20000846) & 2) == 0) {
                  uVar2 = FUN_0803e584();
                  if ((*(uint *)(iVar4 * 8 + 0x20000840) < uVar2) &&
                     (iVar1 = FUN_08013584(*(undefined2 *)(iVar5 + 4),0), iVar1 == 0)) {
                    *(byte *)(iVar4 * 8 + 0x20000846) = *(byte *)(iVar4 * 8 + 0x20000846) | 4;
                  }
                }
                else {
                  uVar2 = FUN_0803e584();
                  if ((*(uint *)(iVar4 * 8 + 0x20000840) < uVar2) &&
                     (iVar1 = FUN_08013584(*(undefined2 *)(iVar5 + 4),1), iVar1 == 0)) {
                    *(byte *)(iVar4 * 8 + 0x20000846) = *(byte *)(iVar4 * 8 + 0x20000846) | 4;
                  }
                }
              }
              else {
                *(byte *)(iVar4 * 8 + 0x20000846) = *(byte *)(iVar4 * 8 + 0x20000846) & 0xf7;
              }
            }
          }
          else {
            *(byte *)(iVar4 * 8 + 0x20000846) = *(byte *)(iVar4 * 8 + 0x20000846) & 0xfa;
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 8;
  } while (iVar4 != 6);
  return;
}
