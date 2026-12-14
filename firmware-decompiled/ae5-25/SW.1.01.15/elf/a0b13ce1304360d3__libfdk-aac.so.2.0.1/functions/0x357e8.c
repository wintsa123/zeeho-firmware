// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d01c、FUN_0002d03c，操作全局量 LAB_0003581c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000357e8
// 地址：0x357e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000357e8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = FUN_0002d01c(0);
  if (iVar1 == 0) {
LAB_0003581c:
    *param_1 = iVar1;
    return 1;
  }
  if (0 < param_2) {
    piVar4 = (int *)(iVar1 + 0x3c);
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      iVar2 = FUN_0002d03c(iVar2);
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      if (iVar2 == 0) goto LAB_0003581c;
      iVar2 = iVar3;
    } while (param_2 != iVar3);
  }
  *param_1 = iVar1;
  return 0;
}
