// 功能：实现 key_decryptsession_pk：处理相关业务逻辑；调用 FUN_41e250f4、geteuid，根据条件分支处理，返回处理结果。
// 名称：key_decryptsession_pk
// 地址：0x41e25330
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int key_decryptsession_pk(char *param_1,netobj *param_2,des_block *param_3)

{
  code *pcVar1;
  int iVar2;
  __uid_t _Var3;
  int *piVar4;
  int local_30;
  u_int32_t local_2c;
  u_int32_t uStack_28;
  char *local_24;
  u_int local_20;
  char *pcStack_1c;
  u_int32_t uStack_18;
  u_int32_t uStack_14;

  pcVar1 = __key_decryptsession_pk_LOCAL;
  local_20 = param_2->n_len;
  pcStack_1c = param_2->n_bytes;
  uStack_18 = (param_3->key).high;
  uStack_14 = (param_3->key).low;
  local_24 = param_1;
  if (__key_decryptsession_pk_LOCAL == (code *)0x0) {
    iVar2 = FUN_41e250f4(7,0x41e217f9,&local_24,0x41e21829,&local_30);
    if (iVar2 == 0) {
      return -1;
    }
  }
  else {
    _Var3 = geteuid();
    piVar4 = (int *)(*pcVar1)(_Var3,&local_24);
    local_30 = *piVar4;
    local_2c = piVar4[1];
    uStack_28 = piVar4[2];
  }
  if (local_30 == 0) {
    (param_3->key).high = local_2c;
    (param_3->key).low = uStack_28;
    return 0;
  }
  return -1;
}
