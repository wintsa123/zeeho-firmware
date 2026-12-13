// 功能：功能未能确认；函数体调用了 FUN_08012624、FUN_08012148。
// 名称：FUN_0803c478
// 地址：0x803c478
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c478(void)

{
  int iVar1;
  int *piVar2;

  FUN_08012624(0x600);
  FUN_08012148(0x300400,1);
  piVar2 = &DAT_08058e5c;
  do {
    FUN_08012624(*(undefined2 *)((int)piVar2 + -6));
    FUN_08012088(piVar2[-6],piVar2[-3],1,piVar2[-5]);
    iVar1 = *piVar2;
    piVar2 = piVar2 + 6;
  } while (iVar1 != 0xffff);
  return;
}
