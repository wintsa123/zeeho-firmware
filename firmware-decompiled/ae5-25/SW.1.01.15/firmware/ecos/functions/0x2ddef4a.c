// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dded50、FUN_ram_02dded72，操作全局量 LAB_ram_02ddef68、LAB_ram_02ddefac，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddef4a
// 地址：0x2ddef4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddef4a(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  if (param_4 < 0x2001) {
    bVar1 = param_3 < param_4;
  }
  else {
    if (param_4 - param_3 < 0xff) goto LAB_ram_02ddef68;
    bVar1 = param_3 < 0xff;
  }
  if (bVar1) {
    return 0xffffffca;
  }
LAB_ram_02ddef68:
  iVar3 = FUN_ram_02dded50(param_2);
  iVar5 = 4;
  iVar6 = iVar5;
  if ((iVar3 - 1U & 0xff) < 2) {
    do {
      iVar5 = iVar6 + 1;
      if ((*(char *)(param_2 + iVar6) == '\0') &&
         (pcVar4 = (char *)(param_2 + iVar5), iVar5 = iVar6 + 2, *pcVar4 == '\0'))
      goto LAB_ram_02ddefac;
      iVar6 = iVar5;
    } while (iVar5 < param_3);
  }
  else {
    pcVar4 = (char *)(param_2 + 4);
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      iVar5 = iVar5 + 1;
      if (cVar2 == '\0') {
LAB_ram_02ddefac:
        if (iVar5 < param_3) {
          FUN_ram_02dded72(param_1 + 0x916,param_2 + iVar5,param_4 - iVar5 & 0xffff,iVar3);
          return 0;
        }
        return 3;
      }
    } while (iVar5 < param_3);
  }
  return 3;
}
