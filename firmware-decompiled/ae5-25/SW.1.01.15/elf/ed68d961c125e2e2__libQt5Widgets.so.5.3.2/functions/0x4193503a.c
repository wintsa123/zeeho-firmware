// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x150、0x29c，返回处理结果。
// 名称：FUN_4193503a
// 地址：0x4193503a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193503a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  iVar2 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x29c) + 0xc);
  if (iVar2 < iVar1) {
    iVar2 = iVar1 - param_2;
  }
  else {
    iVar2 = iVar2 - param_2;
  }
  return iVar2;
}
