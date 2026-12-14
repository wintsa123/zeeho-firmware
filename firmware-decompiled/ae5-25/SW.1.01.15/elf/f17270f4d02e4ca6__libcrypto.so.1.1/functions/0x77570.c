// 功能：实现 ASYNC_get_current_job：查询、读取或获取所需数据；调用 OPENSSL_init_crypto、FUN_00076e88，根据条件分支处理，返回处理结果。
// 名称：ASYNC_get_current_job
// 地址：0x77570
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASYNC_get_current_job(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = OPENSSL_init_crypto(0x100,0,0,in_r3,in_r3);
  if ((iVar1 == 0) || (iVar1 = FUN_00076e88(), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x478);
}
