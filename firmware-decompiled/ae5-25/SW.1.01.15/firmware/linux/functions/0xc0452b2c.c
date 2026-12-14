// 功能：遍历内核符号段和所有已加载模块的符号表，逐项调用回调查找符号；回调返回非零时立即返回，否则继续。
// 名称：each_symbol_section
// 地址：0xc0452b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int each_symbol_section(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piVar5;
  int *piVar6;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;

  puVar3 = &DAT_c06d0c2c;
  do {
    puVar4 = puVar3 + 0x14;
    iVar1 = (*param_1)(puVar3,0,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar3 = puVar4;
  } while (puVar4 != &DAT_c06d0c68);
  puVar2 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      iStack_64 = puVar2[0x22];
      iStack_50 = puVar2[0x2b];
      iStack_60 = iStack_64 + puVar2[0x24] * 8;
      iStack_3c = puVar2[0x2e];
      iStack_4c = iStack_50 + puVar2[0x2a] * 8;
      iStack_38 = iStack_3c + puVar2[0x30] * 8;
      uStack_48 = puVar2[0x2c];
      uStack_34 = puVar2[0x2f];
      uStack_5c = puVar2[0x23];
      uStack_44 = 1;
      uStack_54 = 0;
      uStack_40 = 0;
      uStack_30 = 2;
      uStack_2c = 0;
      if (puVar2[-1] != 3) {
        uStack_58 = 0;
        piVar5 = &iStack_64;
        do {
          piVar6 = piVar5 + 5;
          iVar1 = (*param_1)(piVar5,puVar2 + -1,param_2);
          if (iVar1 != 0) {
            return iVar1;
          }
          piVar5 = piVar6;
        } while (&iStack_28 != piVar6);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0816d90);
  }
  return 0;
}
