// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputGrow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005b130
// 地址：0x5b130
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005b130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;

  iVar1 = *(int *)(param_1 + 0x24);
  uVar4 = (uint)(byte)(**(char **)(iVar1 + 0x10) - 9);
  if ((uVar4 < 0x18) && ((~(0x800013U >> uVar4) & 1) == 0)) {
    iVar6 = 0;
    do {
      pcVar5 = *(char **)(iVar1 + 0x10);
      iVar6 = iVar6 + 1;
      if (*pcVar5 == '\n') {
        *(undefined4 *)(iVar1 + 0x20) = 1;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      }
      iVar2 = *(int *)(param_1 + 200);
      *(char **)(iVar1 + 0x10) = pcVar5 + 1;
      iVar2 = iVar2 + 1;
      *(int *)(param_1 + 200) = iVar2;
      cVar3 = pcVar5[1];
      if (cVar3 == '\0') {
        xmlParserInputGrow(iVar1,0xfa,iVar2,0,param_4);
        iVar1 = *(int *)(param_1 + 0x24);
        cVar3 = **(char **)(iVar1 + 0x10);
      }
    } while (((byte)(cVar3 - 9) < 0x18) &&
            ((int)((0x800013U >> (uint)(byte)(cVar3 - 9)) << 0x1f) < 0));
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}
