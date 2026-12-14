// 功能：实现 sm_aes_enc_distribute：处理相关业务逻辑；调用 CsrPmemAlloc、FUN_0026be6c、__stack_chk_fail，根据条件分支处理。
// 名称：sm_aes_enc_distribute
// 地址：0x26c938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_enc_distribute(undefined4 param_1)

{
  undefined2 *puVar1;
  uint local_3c [9];

  local_3c[8] = __stack_chk_guard;
  puVar1 = (undefined2 *)CsrPmemAlloc(2);
  *puVar1 = smcb._8_2_;
  local_3c[1] = 0;
  local_3c[0] = (uint)(ushort)smcb._8_2_;
  local_3c[2] = 0;
  local_3c[3] = 0;
  FUN_0026be6c(local_3c,0x48bc9e,param_1,0,0);
  local_3c[5] = 0;
  local_3c[6] = 0;
  local_3c[7] = 0;
  local_3c[4] = 3;
  FUN_0026be6c(local_3c + 4,0x48bcae,param_1,puVar1,1);
  if (local_3c[8] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
