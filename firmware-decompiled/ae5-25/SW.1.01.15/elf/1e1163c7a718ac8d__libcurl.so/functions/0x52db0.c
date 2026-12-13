// 功能：功能未能确认；可见对 RAND_status、RAND_bytes 的调用。
// 名称：FUN_00052db0
// 地址：0x52db0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052db0(int param_1,uchar *param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = RAND_status();
    if (iVar1 == 0) {
      return 2;
    }
  }
  else {
    iVar1 = FUN_00052d70();
    if (iVar1 != 0) {
      return 2;
    }
  }
  iVar1 = FUN_0005062c(param_3);
  iVar1 = RAND_bytes(param_2,iVar1);
  if (iVar1 == 1) {
    return 0;
  }
  return 2;
}
