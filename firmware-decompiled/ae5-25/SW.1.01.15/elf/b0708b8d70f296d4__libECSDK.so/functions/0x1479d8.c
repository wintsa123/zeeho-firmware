// 功能：实现 mDNSPlatformInterfaceIDfromInterfaceIndex：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "m != NULL"，根据条件分支处理，包含循环遍历。
// 名称：mDNSPlatformInterfaceIDfromInterfaceIndex
// 地址：0x1479d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * mDNSPlatformInterfaceIDfromInterfaceIndex(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x220,
                  "mDNSPlatformInterfaceIDfromInterfaceIndex");
  }
  if (param_2 == -1) {
    return (int *)0xfffffffe;
  }
  if (param_2 == -3) {
    return (int *)0xfffffffc;
  }
  if (param_2 == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1 + 0x1fd4);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[0x52a];
    while ((param_2 != iVar2 && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0))) {
      iVar2 = piVar1[0x52a];
    }
  }
  return piVar1;
}
