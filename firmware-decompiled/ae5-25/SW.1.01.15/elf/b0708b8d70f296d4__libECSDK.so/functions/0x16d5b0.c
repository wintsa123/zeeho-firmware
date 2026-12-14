// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0016d654，使用字符串 "0 <= e && e < 4"，并访问全局量 UNK_002c7848，根据条件分支处理。
// 名称：FUN_0016d5b0
// 地址：0x16d5b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016d5b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((param_2 < 0) || (3 < param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= e && e < 4","qrcodegen.c",0x149,"getNumDataCodewords");
  }
  iVar1 = FUN_0016d654(param_1);
  iVar2 = iVar1 + 7;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  return (iVar2 >> 3) -
         (int)(char)(&UNK_002c7848)[param_1 + param_2 * 0x29] *
         (int)(char)(&DAT_002c77a4)[param_1 + param_2 * 0x29];
}
