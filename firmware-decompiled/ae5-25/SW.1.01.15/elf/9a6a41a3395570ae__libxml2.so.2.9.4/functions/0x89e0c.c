// 功能：功能未能确认；函数体调用了 FUN_00089544。
// 名称：xmlExpExpDerive
// 地址：0x89e0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpExpDerive(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0 || (param_1 == 0 || param_3 == 0)) {
    return 0;
  }
  if (((int)((uint)*(byte *)(param_3 + 1) << 0x1f) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_2 + 1) << 0x1f))) {
    return forbiddenExp;
  }
  uVar2 = *(uint *)(param_2 + 8);
  if (*(int *)(param_3 + 8) == -1) {
    if (uVar2 != 0xffffffff) {
      return forbiddenExp;
    }
  }
  else {
    uVar3 = ~uVar2 >> 0x1f;
    if (*(int *)(param_3 + 8) <= (int)uVar2) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      return forbiddenExp;
    }
  }
  uVar1 = FUN_00089544();
  return uVar1;
}
