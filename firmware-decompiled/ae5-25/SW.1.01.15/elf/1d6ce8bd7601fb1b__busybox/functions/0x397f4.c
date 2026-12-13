// 功能：功能未能确认；函数体调用了 FUN_00097222、FUN_0009c6cc。
// 名称：FUN_000397f4
// 地址：0x397f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000397f4(undefined4 param_1)

{
  int iVar1;

  FUN_00097222();
  iVar1 = FUN_0009c6cc(param_1,0x50,&DAT_000d9090);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t read standard input");
  }
  return;
}
