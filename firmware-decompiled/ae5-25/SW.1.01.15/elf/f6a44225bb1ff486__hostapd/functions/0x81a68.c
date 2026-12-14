// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000819b2、FUN_0008197c、FUN_00033de6，根据条件分支处理，返回处理结果。
// 名称：FUN_00081a68
// 地址：0x81a68
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00081a68(void)

{
  int iVar1;

  iVar1 = FUN_000819b2();
  if (iVar1 != 0) {
    FUN_0008197c(iVar1,0x7f);
    FUN_00033de6(iVar1,2);
  }
  return iVar1;
}
