// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c91e、FUN_0008b8ec、FUN_0009d29a、FUN_00055bfc，使用字符串 "line %d:"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_00055d88
// 地址：0x55d88
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055d88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a5c;
  FUN_0009c91e(&DAT_000d9000,&LAB_000b9a84_1,*(undefined4 *)(DAT_000d9a5c + 0x20));
  iVar2 = DAT_000d9b2c;
  if (DAT_000d9b2c != 0) {
    iVar3 = FUN_0008b8ec(*(undefined4 *)(iVar1 + 0x20),DAT_000d9b2c);
    if (iVar3 != 0) {
      FUN_0009c91e(&DAT_000d9000,&LAB_000b9a84_1,iVar2);
    }
    if ((*(char *)(iVar1 + 0x40) == '\0') || (0 < *(int *)(DAT_000d91bc + 8))) {
      FUN_0009c91e(&DAT_000d9000,"line %d: ",*(undefined4 *)(iVar1 + 0x10));
    }
  }
  FUN_0009d29a(&DAT_000d9000,param_1,param_2);
  FUN_00055bfc(&DAT_000d9000);
  return;
}
