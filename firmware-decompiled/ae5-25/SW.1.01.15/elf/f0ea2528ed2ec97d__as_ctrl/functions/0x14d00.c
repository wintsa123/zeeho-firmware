// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00014d00
// 地址：0x14d00
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

int FUN_00014d00(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;

  iVar3 = 0;
  puVar4 = &DAT_0002709c;
  do {
    puVar1 = (undefined4 *)(puVar4 + 4);
    puVar4 = puVar4 + 0xc;
    iVar2 = strcmp(param_1,(char *)*puVar1);
    if (iVar2 == 0) {
      printf("found %s\n",param_1);
      if ((&DAT_000270a4)[iVar3 * 3] != 0) {
        return (&DAT_000270a4)[iVar3 * 3];
      }
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 7);
  printf("cant found %s\n",param_1);
  return 0;
}
