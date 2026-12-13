// 功能：功能未能确认；函数体调用了 FUN_420d92b8、FUN_420d92a8。
// 名称：FUN_420d8954
// 地址：0x420d8954
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d8954(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (-1 < iVar1 << 0x1f) {
    if (iVar1 << 0x1e < 0) {
      FUN_420d92b8();
      iVar1 = *param_1;
    }
    else {
      FUN_420d92a8(param_1 + 0x12);
      iVar1 = *param_1;
    }
  }
  if (-1 < iVar1 << 0x1d) {
    FUN_420d92c8(param_1 + 0x34);
    iVar1 = *param_1;
  }
  if (-1 < iVar1 << 0x1c) {
    FUN_420d92d8(param_1 + 0x54);
    iVar1 = *param_1;
  }
  if (iVar1 << 0x1b < 0) {
    return;
  }
  FUN_420d9360(param_1 + 0x74);
  return;
}
