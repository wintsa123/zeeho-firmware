// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3003、0xffffdce0，返回处理结果。
// 名称：FUN_00024830
// 地址：0x24830
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00024830(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  local_c = (uint)(param_2 != 0);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),0x3003,&local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
