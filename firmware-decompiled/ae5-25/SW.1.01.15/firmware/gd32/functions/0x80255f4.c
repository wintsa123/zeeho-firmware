// 功能：功能未能确认；函数体调用了 FUN_08024f78、FUN_0802028c。
// 名称：FUN_080255f4
// 地址：0x80255f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080255f4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_50 [64];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c [2];

  iVar2 = FUN_08024f78(local_c);
  if (iVar2 != 0) {
    FUN_0802028c(auStack_50,local_c[0],0x44);
    uVar1 = FUN_08020034(auStack_50,0x42);
    FUN_080252cc(uVar1,local_e,local_10);
  }
  return;
}
