// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00018e5e
// 地址：0x18e5e
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00018e5e(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = (int *)(param_1 + -8);
  while( true ) {
    if (iVar2 == param_2) {
      return 0xffffffff;
    }
    if (piVar1[3] == param_4 && piVar1[2] == param_3) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 2;
  }
  return 0;
}
