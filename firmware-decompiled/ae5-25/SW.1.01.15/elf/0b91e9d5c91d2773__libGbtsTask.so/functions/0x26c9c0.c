// 功能：实现 sm_aes_recreate_ltk：处理相关业务逻辑；调用 CsrPmemAlloc、memset、FUN_0026be6c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_aes_recreate_ltk
// 地址：0x26c9c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_recreate_ltk(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar1 = memset(__s,0,0x14);
  uVar2 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  *(undefined2 *)(puVar1 + 4) = param_1;
  *(undefined2 *)((int)puVar1 + 0x12) = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_2c = 3;
  FUN_0026be6c(&local_2c,0x48bcae,0,puVar1,5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
