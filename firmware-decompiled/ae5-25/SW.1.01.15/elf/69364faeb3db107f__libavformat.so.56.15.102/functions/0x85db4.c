// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_strcasecmp，操作全局量 DAT_000ec284，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085db4
// 地址：0x85db4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00085db4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_000ec284;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = av_strcasecmp(param_1,iVar2);
    if ((iVar1 == 0) && (*(int *)(iVar2 + 0x34) == param_2)) break;
    iVar2 = *(int *)(iVar2 + 0x58);
  }
  return iVar2;
}
