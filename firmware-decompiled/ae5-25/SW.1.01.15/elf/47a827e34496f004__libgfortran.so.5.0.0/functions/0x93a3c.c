// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002298c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093a3c
// 地址：0x93a3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093a3c(char *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;

  iVar7 = *param_2;
  cVar2 = param_1[-1];
  iVar6 = iVar7 + 2;
  puVar3 = (undefined1 *)FUN_0002298c(iVar6);
  *puVar3 = 0x44;
  puVar3[1] = 0x54;
  if (iVar7 != 0) {
    pcVar4 = puVar3 + 2;
    do {
      cVar1 = *param_1;
      if (cVar1 == cVar2) {
        param_1 = param_1 + 2;
      }
      else {
        param_1 = param_1 + 1;
      }
      pcVar5 = pcVar4 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar5;
    } while (puVar3 + iVar6 != pcVar5);
  }
  *param_2 = *param_2 + 2;
  return;
}
