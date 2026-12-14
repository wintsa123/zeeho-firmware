// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sincos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b818
// 地址：0x6b818
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b818(int param_1)

{
  double in_d0;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double local_18;
  double local_10;

  sincos(in_d0,&local_10,&local_18);
  dVar1 = (double)(float)local_10 * *(double *)(param_1 + 0x60);
  dVar4 = -(*(double *)(param_1 + 0x50) * (double)(float)local_18);
  dVar2 = (double)(float)local_18 * *(double *)(param_1 + 0x50);
  if (dVar1 < 0.0) {
    dVar1 = 0.0;
  }
  dVar3 = -(*(double *)(param_1 + 0x60) * (double)(float)local_10);
  if (0.0 <= dVar4) {
    dVar1 = dVar1 + dVar4;
  }
  if (0.0 <= dVar2) {
    dVar1 = dVar1 + dVar2;
  }
  if (0.0 <= dVar3) {
    dVar1 = dVar1 + dVar3;
  }
  return SUB84(dVar1,0);
}
