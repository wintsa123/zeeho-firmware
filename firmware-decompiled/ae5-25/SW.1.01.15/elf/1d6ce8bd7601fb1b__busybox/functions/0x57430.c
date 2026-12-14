// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_00056a40、FUN_0008f5c0，操作全局量 DAT_000d9ac4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057430
// 地址：0x57430
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00057430(char *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;

  iVar1 = DAT_000d9ac4;
  puVar5 = *(undefined1 **)(DAT_000d9ac4 + 4);
  do {
    pcVar3 = (char *)FUN_0008b878(param_1,0x27);
    puVar5 = (undefined1 *)FUN_00056a40(((int)pcVar3 - (int)param_1) + 3,puVar5);
    *puVar5 = 0x27;
    puVar4 = (undefined1 *)FUN_0008f5c0(puVar5 + 1,param_1,(int)pcVar3 - (int)param_1);
    puVar5 = puVar4 + 1;
    *puVar4 = 0x27;
    if (*pcVar3 != '\'') break;
    uVar2 = 0;
    do {
      uVar6 = uVar2;
      pcVar3 = pcVar3 + 1;
      uVar2 = uVar6 + 1;
    } while (*pcVar3 == '\'');
    puVar5 = (undefined1 *)FUN_00056a40(uVar6 + 4,puVar5);
    *puVar5 = 0x22;
    puVar4 = (undefined1 *)FUN_0008f5c0(puVar5 + 1,pcVar3 + ~uVar6,uVar6 + 1);
    puVar5 = puVar4 + 1;
    *puVar4 = 0x22;
    param_1 = pcVar3;
  } while (*pcVar3 != '\0');
  *puVar5 = 0;
  return *(undefined4 *)(iVar1 + 4);
}
