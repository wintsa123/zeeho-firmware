// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0052996c
// 地址：0x52996c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0052996c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else if (*(byte *)(param_1 + 0x30) < 0x22) {
    iVar1 = FUN_004b7928(*(undefined4 *)(param_1 + 0xc),&DAT_00660c1c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
