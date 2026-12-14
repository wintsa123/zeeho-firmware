// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019648
// 地址：0x19648
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00019648(char *param_1)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;

  sVar3 = strlen(param_1);
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < (int)sVar3; iVar4 = iVar4 + 1) {
    cVar1 = param_1[iVar4];
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 - 0x30U) < 10) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      param_1[iVar5] = cVar1;
      iVar5 = iVar5 + 1;
    }
  }
  param_1[iVar5] = '\0';
  return;
}
