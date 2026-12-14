// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013b28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011a06
// 地址：0x11a06
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00011a06(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  while( true ) {
    if (iVar2 == 0) {
      FUN_00013b28(param_1,param_2);
      return;
    }
    iVar1 = FUN_00011a06(param_1,iVar2);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}
