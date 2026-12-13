// 功能：功能未能确认；可见将 2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00048b1c
// 地址：0x48b1c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048b1c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    uVar1 = 0xffffd8f2;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0xffffd8f3;
  }
  else {
    uVar1 = FUN_000493b8(*(undefined4 *)(param_1 + 0xc));
    uVar2 = FUN_000493c4(*(undefined4 *)(param_1 + 0xc));
    iVar3 = FUN_0004fc10(param_2,param_1 + 0x18,param_1 + 0x31b0,uVar1,uVar2,param_1 + 0x3cc4);
    if (iVar3 == 0) {
      FUN_000484cc(param_1);
      *(undefined4 *)(param_1 + 8) = 2;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffd8f0;
    }
  }
  return uVar1;
}
