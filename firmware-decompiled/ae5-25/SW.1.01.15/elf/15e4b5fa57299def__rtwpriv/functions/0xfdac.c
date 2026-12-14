// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000dc8c、FUN_00012ae8、thunk_FUN_00015e68、FUN_0000dca6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000fdac
// 地址：0xfdac
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0000fdac(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  if (*(short *)(param_1 + 0xc) == 0) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 9;
    return 0xffffffff;
  }
  FUN_0000dc8c();
  uVar2 = 0;
  if ((*(ushort *)(param_1 + 0xc) & 8) != 0) {
    uVar2 = FUN_00012ae8(param_1);
  }
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = uVar2 & ~(iVar3 >> 0x20);
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
  }
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x18) < 0) {
    thunk_FUN_00015e68(*(undefined4 *)(param_1 + 0x10));
  }
  if (**(int **)(param_1 + 0x30) != 0) {
    if (**(int **)(param_1 + 0x30) != param_1 + 0x40) {
      thunk_FUN_00015e68();
    }
    **(undefined4 **)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    thunk_FUN_00015e68();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  FUN_0000dca6(param_1);
  return uVar2;
}
