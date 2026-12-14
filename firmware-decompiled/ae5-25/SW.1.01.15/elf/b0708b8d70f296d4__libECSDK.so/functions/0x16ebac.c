// 功能：实现 qrcodegen_calcSegmentBufferSize：中止执行流程或报告断言失败；调用 FUN_0016ec0c、__assert_fail，使用字符串 "0 <= temp && temp <= INT16_MAX"，根据条件分支处理，返回处理结果。
// 名称：qrcodegen_calcSegmentBufferSize
// 地址：0x16ebac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint qrcodegen_calcSegmentBufferSize(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0016ec0c(param_1,param_2);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((iVar1 < 0) || (0x7fff < iVar1)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0 <= temp && temp <= INT16_MAX","qrcodegen.c",0x344,
                    "qrcodegen_calcSegmentBufferSize");
    }
    uVar2 = iVar1 + 7U >> 3;
  }
  return uVar2;
}
