// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007245c、FUN_00072564、FUN_0007264c、FUN_00072768、FUN_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072878
// 地址：0x72878
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00072878(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  pcVar2 = (char *)*param_1;
  while( true ) {
    cVar1 = *pcVar2;
    uVar3 = ~(0x800013U >> (uint)(byte)(cVar1 - 9)) & 1;
    if (0x17 < (byte)(cVar1 - 9)) {
      uVar3 = 1;
    }
    if (uVar3 != 0) break;
    do {
    } while (cVar1 == '\0');
    *param_1 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
  }
  if (cVar1 == 'a') {
    while ((pcVar2[1] == 'n' && (pcVar2[2] == 'd'))) {
      uVar5 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar2 + 3;
      pcVar2 = pcVar2 + 3;
      while( true ) {
        uVar3 = (uint)(byte)(*pcVar2 - 9);
        uVar4 = ~(0x800013U >> uVar3) & 1;
        if (0x17 < uVar3) {
          uVar4 = 1;
        }
        if (uVar4 != 0) break;
        do {
        } while (*pcVar2 == '\0');
        *param_1 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      }
      FUN_0007245c(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00072564(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_0007264c(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_00072768(param_1);
      if (param_1[2] != 0) {
        return;
      }
      FUN_000674e8(param_1[8],uVar5,*(undefined4 *)(param_1[8] + 0xc),1,0,0,0,0,0);
      pcVar2 = (char *)*param_1;
      while( true ) {
        cVar1 = *pcVar2;
        uVar3 = ~(0x800013U >> (uint)(byte)(cVar1 - 9)) & 1;
        if (0x17 < (byte)(cVar1 - 9)) {
          uVar3 = 1;
        }
        if (uVar3 != 0) break;
        do {
        } while (cVar1 == '\0');
        *param_1 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      }
      if (cVar1 != 'a') {
        return;
      }
    }
  }
  return;
}
