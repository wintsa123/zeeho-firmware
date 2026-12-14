// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlValidatePushCData、xmlRelaxNGValidatePushCData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a88e4
// 地址：0xa88e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a88e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x68) != 1) {
      return;
    }
    uVar1 = xmlValidatePushCData(iVar2 + 0x6c);
    iVar2 = *(int *)(param_1 + 8);
    *(uint *)(*(int *)(param_1 + 0x14) + 100) = *(uint *)(*(int *)(param_1 + 0x14) + 100) & uVar1;
  }
  if (((iVar2 != 2) || (*(int *)(param_1 + 0x78) == 0)) || (*(int *)(param_1 + 0x84) != 0)) {
    return;
  }
  iVar2 = xmlRelaxNGValidatePushCData(*(int *)(param_1 + 0x78),param_2,param_3);
  if (iVar2 != 1) {
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  }
  return;
}
