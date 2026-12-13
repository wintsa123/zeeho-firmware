// 功能：功能未能确认；函数体调用了 FUN_001024b4、FUN_00103184。
// 名称：FUN_001037d6
// 地址：0x1037d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_001037d6(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x562) == '\0') {
    FUN_001024b4(param_1,0,4);
    FUN_00103184(param_1,0,1,0x20);
  }
  else if (*(char *)(param_1 + 0x42e) == '\0') {
    FUN_001024b4(param_1,0,2);
    if ((*(byte *)(param_1 + 0x4ec) & 2) == 0) {
      uVar1 = 0x22;
    }
    else {
      uVar1 = 0x24;
    }
    FUN_00103184(param_1,0,1,uVar1);
  }
  else {
    FUN_001024b4(param_1,0,3);
    FUN_00103184(param_1,0,1,0x21);
  }
  return;
}
