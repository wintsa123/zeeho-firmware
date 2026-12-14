// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putchar、strlen，操作全局量 DAT_00032340、DAT_00032344，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017bd0
// 地址：0x17bd0
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017bd0(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  putchar(0xd);
  iVar3 = 0;
  while( true ) {
    iVar2 = DAT_00032340 + 2;
    sVar1 = 0;
    if (DAT_00032344 != (char *)0x0) {
      sVar1 = strlen(DAT_00032344);
    }
    if ((int)(sVar1 + iVar2) <= iVar3) break;
    iVar3 = iVar3 + 1;
    putchar(0x20);
  }
  return;
}
