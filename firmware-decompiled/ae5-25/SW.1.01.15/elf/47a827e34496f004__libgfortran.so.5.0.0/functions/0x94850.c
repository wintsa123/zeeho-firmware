// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_generate_error，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094850
// 地址：0x94850
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00094850(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = *(int *)(param_1 + 0x9c);
  *(undefined4 *)(iVar1 + 0x44) = 2;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
    _gfortran_generate_error(param_1,0xffffffff,0);
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18) = 0;
    return;
  }
  if (1 < *(uint *)(iVar1 + 0x24)) {
    if (*(uint *)(iVar1 + 0x24) == 2) {
      _gfortran_generate_error(param_1,0x1390,0);
      *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x18) = 0;
    }
    return;
  }
  _gfortran_generate_error(param_1,0xffffffff,0);
  uVar2 = *(byte *)(param_1 + 0xc9) & 0x22;
  bVar3 = (*(byte *)(param_1 + 0xc9) & 0x22) == 0;
  if (bVar3) {
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  else {
    iVar1 = 1;
    uVar2 = *(uint *)(param_1 + 0x9c);
  }
  if (bVar3) {
    *(undefined4 *)(iVar1 + 0x24) = 2;
    *(uint *)(iVar1 + 0x18) = uVar2;
  }
  else {
    *(int *)(uVar2 + 0x24) = iVar1;
  }
  return;
}
