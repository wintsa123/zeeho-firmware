// 功能：实现 direct_tgkill：处理相关业务逻辑；调用 syscall、__errno_location、errno2result，根据条件分支处理，返回处理结果。
// 名称：direct_tgkill
// 地址：0x20088
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_tgkill(void)

{
  undefined4 uVar1;
  long lVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  lVar2 = syscall(0x10c);
  if (lVar2 < 0) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3,extraout_r1,extraout_r2,in_r3);
    return uVar1;
  }
  return 0;
}
