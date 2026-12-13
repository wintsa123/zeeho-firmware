// 功能：按字段序列化 DM_SM_KEYS_IND_T 消息。
// 名称：DM_SM_KEYS_IND_TSer
// 地址：0x217c0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_KEYS_IND_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  piVar3 = (int *)(param_3 + 0xc);
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  uVar4 = (uint)(ushort)param_3[10];
  do {
    switch(uVar4 & 7) {
    case 1:
      CsrUint16Ser(param_1,param_2,*(undefined2 *)*piVar3);
      CsrMemCpySer(param_1,param_2,*piVar3 + 2,0x10);
      break;
    case 2:
      CsrUint16Ser(param_1,param_2,*(undefined2 *)*piVar3);
      CsrMemCpySer(param_1,param_2,*piVar3 + 2,8);
      CsrMemCpySer(param_1,param_2,*piVar3 + 10,0x10);
      break;
    case 3:
      CsrUint16Ser(param_1,param_2,(short)*piVar3);
      break;
    case 4:
      CsrMemCpySer(param_1,param_2,*piVar3,0x10);
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(*piVar3 + 0x10));
      break;
    case 5:
      CsrMemCpySer(param_1,param_2,*piVar3,0x10);
    default:
    }
    uVar4 = uVar4 >> 3;
    piVar3 = piVar3 + 1;
  } while (piVar3 != (int *)(param_3 + 0x16));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x16));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x1a));
  CsrUint16Ser(param_1,param_2,param_3[0x1b]);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
