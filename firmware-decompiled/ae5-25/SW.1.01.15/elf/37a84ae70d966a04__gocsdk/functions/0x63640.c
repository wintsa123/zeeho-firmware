// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00063640
// 地址：0x63640
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00063640(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x3c);
  param_2 = iVar2 - param_2;
  if (param_2 < 0) {
    param_2 = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  else {
    *(int *)(iVar1 + 0x3c) = param_2;
  }
  if (*(int *)(iVar1 + 0xc) <= param_2) {
    param_2 = *(int *)(iVar1 + 0xc) + -1;
    *(int *)(iVar1 + 0x3c) = param_2;
  }
  return iVar2 - param_2;
}
