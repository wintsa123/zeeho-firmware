// 功能：按字段序列化 DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_T 消息。
// 名称：DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_TSer
// 地址：0x217a64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_TSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 3));
  uVar3 = 0;
  if (*(char *)(param_3 + 3) != '\0') {
    do {
      uVar4 = uVar3 + 1 & 0xff;
      CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + uVar3 * 2 + 4));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 2));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 4));
      uVar3 = uVar4;
    } while (uVar4 < *(byte *)(param_3 + 3));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
