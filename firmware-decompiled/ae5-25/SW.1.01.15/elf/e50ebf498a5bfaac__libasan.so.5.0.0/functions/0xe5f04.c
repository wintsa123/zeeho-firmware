// 功能：功能未能确认；可见对 abort 的调用。
// 名称：FUN_000e5f04
// 地址：0xe5f04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e5f04(void)

{
  int iVar1;
  undefined4 local_94 [36];

  iVar1 = FUN_000e4728(6);
  if (iVar1 != 0) {
    FUN_000e2a6c(local_94,0,0x8c);
    local_94[0] = 0;
    FUN_000e4cdc(6,local_94);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
