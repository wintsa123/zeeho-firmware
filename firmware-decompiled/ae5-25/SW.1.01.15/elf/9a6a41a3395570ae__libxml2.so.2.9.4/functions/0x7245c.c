// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000722a4、FUN_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007245c
// 地址：0x7245c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007245c(undefined4 *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  FUN_000722a4();
  if (param_1[2] != 0) {
    return;
  }
  pcVar1 = (char *)*param_1;
  while( true ) {
    cVar4 = *pcVar1;
    uVar2 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
    if (0x17 < (byte)(cVar4 - 9)) {
      uVar2 = 1;
    }
    if (uVar2 != 0) break;
    do {
    } while (cVar4 == '\0');
    *param_1 = pcVar1 + 1;
    pcVar1 = pcVar1 + 1;
  }
  do {
    if (cVar4 == '*') {
      pcVar1 = pcVar1 + 1;
      uVar5 = 0;
      uVar6 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar1;
    }
    else if (cVar4 == 'd') {
      if (pcVar1[1] != 'i') {
        return;
      }
      if (pcVar1[2] != 'v') {
        return;
      }
      pcVar1 = pcVar1 + 3;
      uVar5 = 1;
      uVar6 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar1;
    }
    else {
      if (cVar4 != 'm') {
        return;
      }
      if (pcVar1[1] != 'o') {
        return;
      }
      if (pcVar1[2] != 'd') {
        return;
      }
      uVar5 = 2;
      uVar6 = *(undefined4 *)(param_1[8] + 0xc);
      *param_1 = pcVar1 + 3;
      pcVar1 = pcVar1 + 3;
    }
    while( true ) {
      uVar2 = (uint)(byte)(*pcVar1 - 9);
      uVar3 = ~(0x800013U >> uVar2) & 1;
      if (0x17 < uVar2) {
        uVar3 = 1;
      }
      if (uVar3 != 0) break;
      do {
      } while (*pcVar1 == '\0');
      *param_1 = pcVar1 + 1;
      pcVar1 = pcVar1 + 1;
    }
    FUN_000722a4(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_000674e8(param_1[8],uVar6,*(undefined4 *)(param_1[8] + 0xc),6,uVar5,0,0,0,0);
    pcVar1 = (char *)*param_1;
    while( true ) {
      cVar4 = *pcVar1;
      uVar2 = ~(0x800013U >> (uint)(byte)(cVar4 - 9)) & 1;
      if (0x17 < (byte)(cVar4 - 9)) {
        uVar2 = 1;
      }
      if (uVar2 != 0) break;
      do {
      } while (cVar4 == '\0');
      *param_1 = pcVar1 + 1;
      pcVar1 = pcVar1 + 1;
    }
  } while( true );
}
