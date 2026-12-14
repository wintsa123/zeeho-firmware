// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000fecf8
// 地址：0xfecf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fecf8(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if ((0 < param_4) && (0 < param_3)) {
    piVar1 = (int *)(*param_1 + param_3 * 4);
    iVar5 = 0;
    do {
      piVar2 = (int *)(param_2 + -4);
      piVar3 = piVar1 + -param_3;
      do {
        piVar2 = piVar2 + 1;
        piVar4 = piVar3 + 1;
        *piVar3 = *(int *)(*piVar2 + iVar5 * 4) << (param_5 & 0xff);
        piVar3 = piVar4;
      } while (piVar4 != piVar1);
      iVar5 = iVar5 + 1;
      piVar1 = piVar1 + -param_3 + param_3 * 2;
    } while (param_4 != iVar5);
  }
  return;
}
