// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202e9d4、srand、rand、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42031898
// 地址：0x42031898
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42031898(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint in_fpscr;
  double dVar4;
  uint local_24 [2];

  FUN_4202e9d4(0,local_24);
  srand(local_24[0]);
  if (0 < param_2) {
    pcVar2 = (char *)(param_1 + -1);
    pcVar3 = pcVar2 + param_2;
    do {
      iVar1 = rand();
      dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (dVar4 / 2147483647.0) * 255.0;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = (0.0 < dVar4) * (char)(longlong)dVar4;
    } while (pcVar2 != pcVar3);
  }
  return;
}
