// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000125f0
// 地址：0x125f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000125f0(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = FUN_000a8ab8(param_2 * param_3,2);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  *(char *)((int)param_1 + 6) = (char)param_3;
  *(short *)(param_1 + 1) = (short)param_2;
  return 0;
}
