// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000264fc、FUN_0002654e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026590
// 地址：0x26590
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00026590(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = param_1[0x24];
  iVar3 = param_1[0x14];
  bVar4 = -1 < (int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e);
  if (bVar4) {
    iVar3 = iVar3 + 8;
    iVar2 = iVar2 + 8;
  }
  param_1[0x16] = iVar3;
  if (bVar4) {
    param_1[0x26] = iVar2;
  }
  else {
    param_1[0x26] = iVar2;
  }
  uVar1 = FUN_000264fc(param_1,0);
  FUN_0002654e(uVar1,0);
  return;
}
