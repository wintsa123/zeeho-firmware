// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9344，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043fc8
// 地址：0x43fc8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00043fc8(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_000a9344(param_4 * (param_6 >> 3),param_5);
  iVar1 = *(int *)(param_1 + 0x30) - (int)((ulonglong)uVar2 >> 0x20);
  if (0 < iVar1) {
    *(int *)(param_1 + 0x30) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x30) = iVar1 + param_5;
  }
  *param_3 = ((uint)(0 >= iVar1) + (int)uVar2) * 8;
  return 0;
}
