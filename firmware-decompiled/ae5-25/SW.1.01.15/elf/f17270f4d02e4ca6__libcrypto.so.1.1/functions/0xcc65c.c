// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error，使用字符串 "crypto/ec/ecdh_ossl.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000cc65c
// 地址：0xcc65c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000cc65c(void)

{
  undefined4 uVar1;
  int in_r3;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(in_r3 + 0xc) + 0xc0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ERR_put_error(0x10,0xf7,0xa0,"crypto/ec/ecdh_ossl.c",0x1a);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
