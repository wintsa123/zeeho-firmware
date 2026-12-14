// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011630，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011768
// 地址：0x11768
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_00011768(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_00011630();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = (int)*param_3;
    if (param_5 < 1) {
      iVar2 = 0;
    }
    else {
      pcVar4 = (char *)(param_4 + -1);
      iVar2 = 0;
      do {
        pcVar4 = pcVar4 + 1;
        if ((*pcVar4 != *(char *)(iVar1 + iVar3)) || (iVar2 = iVar2 + 1, *pcVar4 == '\0')) break;
        iVar3 = (int)(short)((short)iVar3 + 1);
      } while (param_5 != iVar2);
    }
    *param_3 = (short)iVar3;
  }
  return iVar2;
}
