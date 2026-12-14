// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "qrcodegen_VERSION_MIN <= ver && ver <= qrcode…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016d654
// 地址：0x16d654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0016d654(int param_1,int param_2)

{
  int iVar1;
  int local_c;

  if ((param_1 < 1) || (0x28 < param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qrcodegen_VERSION_MIN <= ver && ver <= qrcodegen_VERSION_MAX","qrcodegen.c",0x154
                  ,"getNumRawDataModules");
  }
  local_c = param_1 * (param_1 + 8) * 0x10 + 0x40;
  if (1 < param_1) {
    param_2 = param_1 * -0x6db6db6d;
    iVar1 = param_1 / 7 + 2;
    local_c = local_c - (iVar1 * (iVar1 * 0x19 + -10) + -0x37);
    if (6 < param_1) {
      local_c = local_c + -0x24;
    }
  }
  if ((local_c < 0xd0) || (0x73d0 < local_c)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("208 <= result && result <= 29648","qrcodegen.c",0x15c,"getNumRawDataModules");
  }
  return CONCAT44(param_2,local_c);
}
