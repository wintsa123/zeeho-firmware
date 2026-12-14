// 功能：实现 CRYPTO_thread_id：处理相关业务逻辑；调用 getpid，操作全局量 DAT_00372718，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_thread_id
// 地址：0x1bdd80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong CRYPTO_thread_id(void)

{
  ulong uVar1;

  if (DAT_00372718 == (code *)0x0) {
    uVar1 = getpid();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x001bdd88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00372718)();
  return uVar1;
}
