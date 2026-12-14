// 功能：单精度余弦封装，小角度直接进入内核 0x804d398，其他有限值先做象限归约。
// 名称：FUN_0804ca9c
// 地址：0x804ca9c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0804ca9c(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;

  if ((param_1 & 0x7fffffff) < 0x3f490fd9) {
    iVar1 = FUN_0804d398(param_1,0);
    return iVar1;
  }
  if ((param_1 & 0x7fffffff) < 0x7f800000) {
    uVar2 = FUN_0804d000(param_1,&local_10);
    uVar2 = uVar2 & 3;
    if (uVar2 == 1) {
      iVar1 = FUN_0804dc00(local_10,local_c);
      iVar1 = iVar1 + -0x80000000;
    }
    else if (uVar2 == 2) {
      iVar1 = FUN_0804d398();
      iVar1 = iVar1 + -0x80000000;
    }
    else if (uVar2 == 0) {
      iVar1 = FUN_0804d398();
    }
    else {
      iVar1 = FUN_0804dc00(local_10,local_c,1);
    }
  }
  else {
    iVar1 = FUN_08010904(param_1,param_1);
  }
  return iVar1;
}
