// 功能：按字段序列化 L2CA_CONFIG_IND_T 消息。
// 名称：L2CA_CONFIG_IND_TSer
// 地址：0x22ece0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_CONFIG_IND_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint16Ser(param_1,param_2,param_3[3]);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 5));
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x12));
  CsrMemCpySer(param_1,param_2,param_3 + 0x14,4);
  CsrUint16Ser(param_1,param_2,param_3[0x16]);
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),*(undefined1 *)(param_3 + 8));
  }
  if (*(undefined1 **)(param_3 + 0xe) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0xe));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0xe) + 1));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xe) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xe) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xe) + 0xc));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xe) + 0x10));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xe) + 0x14));
  }
  if (*(undefined1 **)(param_3 + 0x10) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x10));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x10) + 1));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x10) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x10) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x10) + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x10) + 8));
  }
  if (*(undefined1 **)(param_3 + 0x14) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x14));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x14) + 1));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x14) + 2));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x14) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x14) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x14) + 0xc));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
