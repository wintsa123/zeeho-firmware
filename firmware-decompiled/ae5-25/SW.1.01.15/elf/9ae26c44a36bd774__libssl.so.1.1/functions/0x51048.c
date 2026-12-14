// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050f74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00051048
// 地址：0x51048
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051048(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1e) {
    return 1;
  }
  if (*(int *)(param_1 + 0x404) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x7c);
  if (param_3 == 0) {
    uVar1 = FUN_00050f74(param_2,iVar2 + 0x268,iVar2 + 0x270);
    return uVar1;
  }
  uVar1 = FUN_00050f74(param_2,iVar2 + 0x26c,iVar2 + 0x274);
  return uVar1;
}
