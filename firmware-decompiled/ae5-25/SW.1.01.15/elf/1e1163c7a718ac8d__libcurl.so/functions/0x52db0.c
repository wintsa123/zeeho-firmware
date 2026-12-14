// 功能：内部函数：作为内部辅助例程执行数据处理；调用 RAND_status、FUN_00052d70、FUN_0005062c、RAND_bytes，根据条件分支处理，返回处理结果。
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
