// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0016eabc，使用字符串 "21 <= qrsize && qrsize <= 177 && 0 <= x && x …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016e914
// 地址：0x16e914
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0016e914(byte *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if ((((uVar2 < 0x15) || (0xb1 < uVar2)) || (param_2 < 0)) ||
     ((((int)uVar2 <= param_2 || (param_3 < 0)) || ((int)uVar2 <= param_3)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("21 <= qrsize && qrsize <= 177 && 0 <= x && x < qrsize && 0 <= y && y < qrsize",
                  "qrcodegen.c",0x304,"getModuleBounded");
  }
  uVar2 = uVar2 * param_3 + param_2;
  uVar1 = FUN_0016eabc(param_1[((int)uVar2 >> 3) + 1],uVar2 & 7);
  return uVar1;
}
