// 功能：功能未能确认；可见对 memcpy_unpack128、memcpy_pack128 的调用。
// 名称：sm_aes_pack_pairing
// 地址：0x26a364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_pack_pairing(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  char acStack_28 [12];
  int local_1c;

  if (*param_2 == '\x01') {
    iVar3 = 2;
  }
  else {
    iVar3 = 9;
  }
  local_1c = __stack_chk_guard;
  memcpy_unpack128(&uStack_2c,param_1);
  cVar1 = param_2[6];
  uVar2 = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)((int)&uStack_2c + iVar3) = *(undefined4 *)param_2;
  acStack_28[iVar3 + 2] = cVar1;
  *(undefined2 *)(acStack_28 + iVar3) = uVar2;
  memcpy_pack128(param_1,&uStack_2c);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
