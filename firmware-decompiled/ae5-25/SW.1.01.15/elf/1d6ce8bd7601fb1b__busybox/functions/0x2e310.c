// 功能：功能未能确认；函数体调用了 FUN_000974ac、FUN_0008a0a4。
// 名称：FUN_0002e310
// 地址：0x2e310
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002e310(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_000974ac("%s");
  }
  else {
    FUN_000974ac("%s: %s",param_1,param_2,*param_1,param_4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0008a0a4(DAT_000d9ab0 + 0x10,2);
}
