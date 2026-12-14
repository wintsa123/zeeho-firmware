// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000138e4，操作全局量 DAT_0006414c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001792c
// 地址：0x1792c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001792c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((*(short *)(param_2 + 0x16e) == 0) && (0 < *(int *)(param_2 + 0x10))) &&
     (*(int *)(param_2 + 0x3c) == 0)) {
    iVar1 = (DAT_0006414c + 2) / 3;
    *(int *)(param_2 + 0x10) = iVar1;
    *(undefined4 *)(param_2 + 0xb0) = 2;
    iVar2 = *(int *)(param_1 + 0x234);
    *(undefined4 *)(param_2 + 0x1c) = 0;
    iVar2 = iVar2 - iVar1;
    *(int *)(param_2 + 0xc) = iVar2;
    FUN_000138e4(param_2 + 0x48,*(undefined4 *)(param_1 + 0x234),iVar2,param_2,param_4);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x234);
  }
  return;
}
