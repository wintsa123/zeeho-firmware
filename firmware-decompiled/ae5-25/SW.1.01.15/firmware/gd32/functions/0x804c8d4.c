// 功能：调整堆块大小，处理空指针和零长度，必要时分配新块、复制并释放旧块。
// 名称：FUN_0804c8d4
// 地址：0x804c8d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0804c8d4(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 0) {
    iVar1 = FUN_0804b12c(param_1,param_3,param_3,param_4);
    return iVar1;
  }
  if (param_3 == 0) {
    FUN_0804b098();
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_0804c9ec();
    if (uVar2 < param_3) {
      iVar1 = FUN_0804b12c(param_1,param_3);
      if (iVar1 != 0) {
        FUN_0802028c(iVar1,param_2,param_3);
        FUN_0804b098(param_1,param_2);
      }
    }
    else {
      iVar1 = param_2;
    }
  }
  return iVar1;
}
