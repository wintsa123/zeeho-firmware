// 功能：功能未能确认；可见对 __android_log_print、L2CAUTO_Free 的调用。
// 名称：FUN_00270888
// 地址：0x270888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00270888(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x31ed70);
  }
  uVar1 = *(ushort *)(param_1 + 4);
  *(ushort *)(param_1 + 4) = uVar1 | 0x400;
  iVar3 = __stack_chk_guard;
  if ((uVar1 & 4) == 0) {
    if (*(short *)(param_1 + 6) != -1) {
      FUN_0026fdb4(param_1,param_2);
    }
    if (iVar2 == __stack_chk_guard) {
      L2CAUTO_Free(param_1,0,1);
      return;
    }
  }
  else {
    *(short *)(param_1 + 0x2c) = (short)param_2;
    if (iVar2 == iVar3) {
      L2CA_DisconnectReq(*(undefined2 *)(param_1 + 8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
