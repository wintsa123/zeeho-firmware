// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00056820、FUN_0008f5c0、FUN_0008b908、FUN_00055970，操作全局量 DAT_000d9ac4、DAT_000d9b68，根据条件分支处理，包含循环遍历。
// 名称：FUN_000568a4
// 地址：0x568a4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000568a4(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;

  pcVar8 = (char *)*param_1;
  if (pcVar8 == (char *)0x0) {
    return 0;
  }
  pcVar2 = pcVar8;
  do {
    pcVar7 = pcVar2;
    cVar1 = *pcVar7;
    if ((cVar1 == '\0') || (cVar1 == ':')) break;
    pcVar2 = pcVar7 + 1;
  } while (cVar1 != '%');
  iVar3 = FUN_0008b934(param_2);
  uVar9 = iVar3 + 2 + ((int)pcVar7 - (int)pcVar8);
  while (*(uint *)(DAT_000d9ac4 + 0xc) < uVar9) {
    FUN_00056820();
  }
  puVar4 = *(undefined1 **)(DAT_000d9ac4 + 4);
  if (pcVar8 != pcVar7) {
    puVar5 = (undefined1 *)FUN_0008f5c0(puVar4,pcVar8,(int)pcVar7 - (int)pcVar8);
    puVar4 = puVar5 + 1;
    *puVar5 = 0x2f;
  }
  FUN_0008b908(puVar4,param_2);
  DAT_000d9b68 = (char *)0x0;
  if (*pcVar7 == '%') {
    DAT_000d9b68 = pcVar7 + 1;
    pcVar8 = DAT_000d9b68;
    do {
      pcVar7 = pcVar8;
      if (*pcVar7 == '\0') break;
      pcVar8 = pcVar7 + 1;
    } while (*pcVar7 != ':');
  }
  if (*pcVar7 == ':') {
    pcVar7 = pcVar7 + 1;
  }
  else {
    pcVar7 = (char *)0x0;
  }
  *param_1 = pcVar7;
  uVar6 = FUN_00055970(uVar9);
  return uVar6;
}
