// 功能：功能未能确认；函数体调用了 FUN_00045ee8、FUN_00040112。
// 名称：FUN_0004b344
// 地址：0x4b344
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004b344(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  uVar1 = FUN_00045ee8(param_1,0x67,0,0);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  for (local_c = 0; iVar2 = FUN_00040112(*(undefined4 *)(param_1 + 0x44)), local_c < iVar2;
      local_c = local_c + 1) {
    uVar1 = FUN_00040136(*(undefined4 *)(param_1 + 0x44),local_c);
    FUN_0004b26c(param_1,uVar1);
  }
  return;
}
