// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010bd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013478
// 地址：0x13478
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00013478(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xb4) == 2) && (-1 < *(int *)(param_1 + 4) << 0x14)) &&
     ((iVar1 = *(int *)(param_1 + 0x128), iVar1 != 0 ||
      ((*(char *)(param_1 + 0x1c4) < '\0' &&
       (iVar1 = *(int *)(param_1 + 0xdc), iVar1 + *(int *)(param_1 + 0x124) != 0)))))) {
    FUN_00010bd4(param_1,0xb,1,iVar1,param_4);
    return;
  }
  return;
}
