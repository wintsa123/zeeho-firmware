// 功能：实现 key_encryptsession：处理相关业务逻辑；调用 FUN_41e250f4，根据条件分支处理，返回处理结果。
// 名称：key_encryptsession
// 地址：0x41e25220
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int key_encryptsession(char *param_1,des_block *param_2)

{
  int iVar1;
  char *local_20;
  u_int32_t local_1c;
  u_int32_t uStack_18;
  int local_14;
  u_int32_t uStack_10;
  u_int32_t uStack_c;

  local_1c = (param_2->key).high;
  uStack_18 = (param_2->key).low;
  local_20 = param_1;
  iVar1 = FUN_41e250f4(2,0x41e217d9,&local_20,0x41e21829,&local_14);
  if ((iVar1 == 0) || (local_14 != 0)) {
    iVar1 = -1;
  }
  else {
    (param_2->key).high = uStack_10;
    (param_2->key).low = uStack_c;
    iVar1 = 0;
  }
  return iVar1;
}
