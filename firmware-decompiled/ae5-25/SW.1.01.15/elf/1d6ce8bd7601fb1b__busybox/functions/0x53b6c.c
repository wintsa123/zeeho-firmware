// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052a08，操作全局量 DAT_000d9a5c、DAT_000d9b38，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053b6c
// 地址：0x53b6c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053b6c(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  if (*(int *)(DAT_000d9a5c + 0x34) != 0) {
    uVar1 = *DAT_000d9a5c;
    *(undefined4 *)(DAT_000d9a5c + 0x34) = 0;
    puVar2 = DAT_000d9a5c;
    iVar4 = 1;
    pcVar5 = DAT_000d9a5c + 0x8b;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 != '\0') {
        if (DAT_000d9b38 != 0) {
          *(int *)(puVar2 + 0x34) = iVar4;
          break;
        }
        iVar3 = *(int *)(puVar2 + iVar4 * 4 + 0xd0);
        if (((iVar4 != 2) || (iVar3 != 0)) && (*pcVar5 = '\0', iVar3 != 0)) {
          FUN_00052a08(iVar3,0);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x41);
    *puVar2 = uVar1;
  }
  return;
}
