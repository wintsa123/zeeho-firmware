// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathErr、FUN_00072964、FUN_000674e8，操作全局量 LAB_00072bd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072adc
// 地址：0x72adc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00072adc(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  uVar5 = *(undefined4 *)(param_1[8] + 0xc);
  pcVar3 = (char *)*param_1;
  while( true ) {
    cVar4 = *pcVar3;
    uVar2 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
    if (0x17 < (byte)(cVar4 - 9)) {
      uVar2 = 1;
    }
    if (uVar2 != 0) break;
    do {
    } while (cVar4 == '\0');
    *param_1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  }
  if (cVar4 != '[') {
LAB_00072bd8:
    xmlXPathErr(param_1,6);
    return;
  }
  *param_1 = pcVar3 + 1;
  pcVar3 = pcVar3 + 1;
  while( true ) {
    uVar6 = (uint)(byte)(*pcVar3 - 9);
    uVar2 = ~(0x800013U >> uVar6) & 1;
    if (0x17 < uVar6) {
      uVar2 = 1;
    }
    if (uVar2 != 0) break;
    do {
    } while (*pcVar3 == '\0');
    *param_1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *(undefined4 *)(param_1[8] + 0xc) = 0xffffffff;
  if (param_2 == 0) {
    FUN_00072964(param_1,0);
    iVar7 = param_1[2];
  }
  else {
    FUN_00072964(param_1,1);
    iVar7 = param_1[2];
  }
  if (iVar7 == 0) {
    if (*(char *)*param_1 != ']') goto LAB_00072bd8;
    iVar7 = param_1[8];
    if (param_2 == 0) {
      FUN_000674e8(iVar7,uVar5,*(undefined4 *)(iVar7 + 0xc),0x10,0,0,0,0,0);
    }
    else {
      FUN_000674e8(iVar7,uVar5,*(undefined4 *)(iVar7 + 0xc),0x11,0,0,0,0,0);
    }
    pcVar1 = (char *)*param_1;
    cVar4 = '\0';
    pcVar3 = pcVar1;
    if (*pcVar1 != '\0') {
      pcVar3 = pcVar1 + 1;
      *param_1 = pcVar3;
      cVar4 = pcVar1[1];
    }
    while( true ) {
      uVar2 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
      if (0x17 < (byte)(cVar4 - 9)) {
        uVar2 = 1;
      }
      if (uVar2 != 0) break;
      do {
      } while (cVar4 == '\0');
      pcVar3 = pcVar3 + 1;
      *param_1 = pcVar3;
      cVar4 = *pcVar3;
    }
  }
  return;
}
