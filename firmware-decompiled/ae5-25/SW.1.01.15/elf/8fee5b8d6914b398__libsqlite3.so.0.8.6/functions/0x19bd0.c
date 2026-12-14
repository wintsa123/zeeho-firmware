// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019a6c、CARRY4，读写参数对象字段。
// 名称：FUN_00019bd0
// 地址：0x19bd0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00019bd0(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_20;
  int iStack_1c;

  iVar1 = FUN_00019a6c(*param_1,&local_20);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  *param_1 = *param_1 + iVar1;
  *param_2 = uVar2 + local_20;
  param_2[1] = uVar3 + iStack_1c + (uint)CARRY4(uVar2,local_20);
  return;
}
