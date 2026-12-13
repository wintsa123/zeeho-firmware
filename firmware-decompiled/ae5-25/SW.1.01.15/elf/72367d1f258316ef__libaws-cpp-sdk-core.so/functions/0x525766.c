// 功能：功能未能确认；函数体调用了 FUN_004a4ae4。
// 名称：FUN_00525766
// 地址：0x525766
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00525766(int param_1,char param_2,char param_3)

{
  uint uVar1;
  bool bVar2;

  uVar1 = FUN_004a4ae4(param_1);
  if (uVar1 < 0x22) {
    if ((param_2 == '\x01') && (*(int *)(*(int *)(param_1 + 4) + 0x8c) == 1)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = param_3 == 'Z';
  }
  return bVar2;
}
