// 功能：功能未能确认；函数体调用了 FUN_41e250f4。
// 名称：key_get_conv
// 地址：0x41e25484
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int key_get_conv(char *param_1,des_block *param_2)

{
  int iVar1;
  int local_14;
  u_int32_t uStack_10;
  u_int32_t uStack_c;

  iVar1 = FUN_41e250f4(10,0x41e217b9,param_1,0x41e21829,&local_14);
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
