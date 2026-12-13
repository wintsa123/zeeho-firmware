// 功能：功能未能确认；函数体调用了 FUN_004e1f38、FUN_004fbab4。
// 名称：FUN_004e3888
// 地址：0x4e3888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e3888(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_004e1f38(param_1,param_1 + 0x60c);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar3 = FUN_004e38fe(param_1,*(undefined4 *)(param_1 + 0x4d4));
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_004e38fe(param_1,*(undefined4 *)(param_1 + 0x44c));
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
