// 功能：功能未能确认；函数体调用了 FUN_41f3fd68、FUN_41f3f920。
// 名称：FUN_41f3f8cc
// 地址：0x41f3f8cc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3f8cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20c [164];
  undefined1 auStack_168 [164];
  undefined1 auStack_c4 [168];

  iVar1 = FUN_41f3fd68(auStack_20c);
  FUN_41f3f920(auStack_20c,auStack_168,auStack_c4,param_2);
  if (iVar1 << 0x1f < 0) {
    FUN_41f3ec04(auStack_168,auStack_c4,param_1,param_2);
    *(int *)(param_1 + 4) = -*(int *)(param_1 + 4);
    return;
  }
  FUN_41f3ec04(auStack_c4,auStack_168,param_1,param_2);
  return;
}
