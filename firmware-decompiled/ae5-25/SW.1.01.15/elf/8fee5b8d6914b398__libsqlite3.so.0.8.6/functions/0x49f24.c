// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049f00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049f24
// 地址：0x49f24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00049f24(int param_1,byte param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar1 = param_1;
  }
  FUN_00049f00(param_1,param_3);
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | param_2;
  *(uint *)(iVar1 + 0x5c) = *(uint *)(iVar1 + 0x5c) | 1 << (param_3 & 0xff);
  return;
}
