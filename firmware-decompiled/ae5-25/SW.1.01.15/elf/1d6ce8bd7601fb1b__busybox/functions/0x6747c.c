// 功能：功能未能确认；函数体调用了 FUN_000672d0、FUN_0009021a。
// 名称：FUN_0006747c
// 地址：0x6747c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006747c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_000672d0();
  uVar1 = FUN_0009021a(param_1);
  *(undefined1 *)(DAT_000d9a80 + 0x50) = 0;
  iVar2 = FUN_0008a3e4(uVar1,&DAT_000a5e2b);
  if (iVar2 == 0) {
    FUN_00080c24();
  }
  return;
}
