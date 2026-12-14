// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE_new、ENGINE_set_id、ENGINE_set_name、ENGINE_set_init_function、ENGINE_set_finish_function，使用字符串 "dynamic"，并访问全局量 LAB_000fcc78_1，根据条件分支处理。
// 名称：FUN_000fd2a8
// 地址：0xfd2a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fd2a8(void)

{
  ENGINE *e;
  int iVar1;

  e = ENGINE_new();
  if (e == (ENGINE *)0x0) {
    return;
  }
  iVar1 = ENGINE_set_id(e,"dynamic");
  if ((((iVar1 == 0) || (iVar1 = ENGINE_set_name(e,"Dynamic engine loading support"), iVar1 == 0))
      || (iVar1 = ENGINE_set_init_function(e,(ENGINE_GEN_INT_FUNC_PTR)&LAB_000fcc78_1), iVar1 == 0))
     || (((iVar1 = ENGINE_set_finish_function(e,(ENGINE_GEN_INT_FUNC_PTR)&LAB_000fd2a4_1),
          iVar1 == 0 || (iVar1 = ENGINE_set_ctrl_function(e,FUN_000fcc8c + 1), iVar1 == 0)) ||
         ((iVar1 = ENGINE_set_flags(e,4), iVar1 == 0 ||
          (iVar1 = ENGINE_set_cmd_defns(e,(ENGINE_CMD_DEFN *)&DAT_001c9840), iVar1 == 0)))))) {
    ENGINE_free(e);
    return;
  }
  ENGINE_add(e);
  ENGINE_free(e);
  ERR_clear_error();
  return;
}
