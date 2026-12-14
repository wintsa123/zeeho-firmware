// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000716d4、FUN_000674e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000722a4
// 地址：0x722a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000722a4(undefined4 *param_1)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  pcVar4 = (char *)*param_1;
  while( true ) {
    cVar5 = *pcVar4;
    uVar3 = ~(0x800013U >> (uint)(byte)(cVar5 - 9)) & 1;
    if (0x17 < (byte)(cVar5 - 9)) {
      uVar3 = 1;
    }
    if (uVar3 != 0) break;
    do {
    } while (cVar5 == '\0');
    *param_1 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
  }
  if (cVar5 == '-') {
    iVar6 = 0;
    do {
      iVar6 = 1 - iVar6;
      *param_1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      while( true ) {
        cVar5 = *pcVar4;
        uVar3 = ~(0x800013U >> (uint)(byte)(cVar5 - 9)) & 1;
        if (0x17 < (byte)(cVar5 - 9)) {
          uVar3 = 1;
        }
        if (uVar3 != 0) break;
        do {
        } while (cVar5 == '\0');
        *param_1 = pcVar4 + 1;
        pcVar4 = pcVar4 + 1;
      }
    } while (cVar5 == '-');
    bVar1 = true;
  }
  else {
    bVar1 = false;
    iVar6 = 0;
  }
  FUN_000716d4(param_1);
  if (param_1[2] == 0) {
    pcVar4 = (char *)*param_1;
    while( true ) {
      cVar5 = *pcVar4;
      uVar3 = ~(0x800013U >> (uint)(byte)(cVar5 - 9)) & 1;
      if (0x17 < (byte)(cVar5 - 9)) {
        uVar3 = 1;
      }
      if (uVar3 != 0) break;
      do {
      } while (cVar5 == '\0');
      *param_1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
    }
    iVar7 = 0;
    if (cVar5 == '|') {
      do {
        uVar8 = *(undefined4 *)(param_1[8] + 0xc);
        FUN_000674e8(param_1[8],0xffffffff,0xffffffff,9,0,0,0,0,0);
        pcVar2 = (char *)*param_1;
        cVar5 = '\0';
        pcVar4 = pcVar2;
        if (*pcVar2 != '\0') {
          pcVar4 = pcVar2 + 1;
          *param_1 = pcVar4;
          cVar5 = pcVar2[1];
        }
        while( true ) {
          uVar3 = ~(0x800013U >> (uint)(byte)(cVar5 - 9)) & 1;
          if (0x17 < (byte)(cVar5 - 9)) {
            uVar3 = 1;
          }
          if (uVar3 != 0) break;
          do {
          } while (cVar5 == '\0');
          pcVar4 = pcVar4 + 1;
          *param_1 = pcVar4;
          cVar5 = *pcVar4;
        }
        FUN_000716d4(param_1);
        FUN_000674e8(param_1[8],uVar8,*(undefined4 *)(param_1[8] + 0xc),7,0,0,0,0,0);
        pcVar4 = (char *)*param_1;
        while( true ) {
          cVar5 = *pcVar4;
          uVar3 = ~(0x800013U >> (uint)(byte)(cVar5 - 9)) & 1;
          if (0x17 < (byte)(cVar5 - 9)) {
            uVar3 = 1;
          }
          if (uVar3 != 0) break;
          do {
          } while (cVar5 == '\0');
          *param_1 = pcVar4 + 1;
          pcVar4 = pcVar4 + 1;
        }
      } while (cVar5 == '|');
      iVar7 = param_1[2];
    }
    if (iVar7 != 0) {
      bVar1 = false;
    }
    if (bVar1) {
      iVar7 = param_1[8];
      if (iVar6 == 0) {
        FUN_000674e8(iVar7,*(undefined4 *)(iVar7 + 0xc),0xffffffff,5,3,0,0,0,0);
        return;
      }
      FUN_000674e8(iVar7,*(undefined4 *)(iVar7 + 0xc),0xffffffff,5,2,0,0,0,0);
      return;
    }
  }
  return;
}
