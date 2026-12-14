// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f464
// 地址：0x4f464
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0004f464(char *param_1)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;

  sVar1 = strlen(param_1);
  for (uVar3 = 0; uVar3 < sVar1; uVar3 = uVar3 + 1) {
    if ((byte)param_1[uVar3] - 0x61 < 0x1a) {
      param_1[uVar3] = param_1[uVar3] - 0x20;
      sVar1 = strlen(param_1);
    }
  }
  iVar4 = 0;
  do {
    iVar2 = strcmp(param_1,*(char **)(KeySymbolNames + iVar4 * 8 + 4));
    if (iVar2 == 0) {
      return *(int *)(KeySymbolNames + iVar4 * 8);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x1fe);
  if ((*param_1 == '0') && (param_1[1] == 'X')) {
    uVar3 = (uint)(byte)param_1[2];
    pbVar5 = (byte *)(param_1 + 2);
    if (uVar3 != 0) {
      iVar4 = 0;
      do {
        iVar4 = uVar3 + iVar4 * 0x10;
        if (uVar3 - 0x30 < 10) {
          iVar4 = iVar4 + -0x30;
        }
        else {
          iVar4 = iVar4 + -0x37;
          if (5 < uVar3 - 0x41) {
            return 0;
          }
        }
        pbVar5 = pbVar5 + 1;
        uVar3 = (uint)*pbVar5;
      } while (uVar3 != 0);
      return iVar4;
    }
  }
  return 0;
}
