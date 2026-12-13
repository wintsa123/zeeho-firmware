// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：sm_encode_key_size_and_mitm
// 地址：0x268ee8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_encode_key_size_and_mitm(ushort *param_1,int param_2,short param_3)

{
  int iVar1;
  ushort uVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x10;
  }
  *param_1 = *param_1 & 0xffe0 | param_1[1] & 0x1f ^ (param_3 - 1U | uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,&__DT_PLTGOT);
  }
  return;
}
