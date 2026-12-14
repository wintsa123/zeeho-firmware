// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008815e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008a36a
// 地址：0x8a36a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a36a(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_0008815e(0,param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = 1;
  }
  else {
    if (*(int *)(param_3 + 0xc) == 0) {
      pcVar1 = FUN_0002d698;
    }
    else {
      pcVar1 = FUN_0002da22;
    }
    uVar3 = (*(pcVar1 + 1))(param_1,param_1,param_3);
  }
  return uVar3;
}
