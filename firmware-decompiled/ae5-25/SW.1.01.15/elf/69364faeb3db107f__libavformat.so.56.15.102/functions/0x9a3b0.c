// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a3b0
// 地址：0x9a3b0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a3b0(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0xc);
  if (param_2 == 0) {
    uVar1 = piVar3[1] + *piVar3 + piVar3[2];
    uVar2 = (uint)((ulonglong)uVar1 * (ulonglong)param_3);
    avio_seek(*(undefined4 *)(param_1 + 0x10),uVar1,uVar2 + 0xc,
              uVar1 * param_4 + (int)((ulonglong)uVar1 * (ulonglong)param_3 >> 0x20) +
              (uint)(0xfffffff3 < uVar2),0);
    if (-1 < extraout_r1) {
      piVar3[3] = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
