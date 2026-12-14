// 功能：实现 thunk_FUN_000e70ac：处理相关业务逻辑；调用 FUN_000e75f0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4，操作全局量 DAT_00189ae4、DAT_00189adc，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_000e70ac
// 地址：0xe61c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_000e70ac(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;

  FUN_000e75f0(&uStack_14);
  cVar2 = DAT_00189ae4;
  if (iStack_10 == 0) {
    return;
  }
  do {
    ExclusiveAccess(0x189ae4);
    bVar1 = (bool)hasExclusiveAccess(0x189ae4);
  } while (!bVar1);
  DAT_00189ae4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_000335a4();
  }
  if (DAT_00189adc != 0) {
    FUN_000e5414(DAT_00189ad8);
  }
  DAT_00189ad8 = uStack_14;
  DAT_00189adc = iStack_10;
  DAT_00189ae0 = uStack_c;
  DataMemoryBarrier(0x1b);
  DAT_00189ae4 = 0;
  return;
}
