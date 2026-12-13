// 功能：按字段序列化 L2CA_CONFIG_REQ_T 消息。
// 名称：L2CA_CONFIG_REQ_TSer
// 地址：0x22d07c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_CONFIG_REQ_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  CsrUint16Ser(param_1,param_2,param_3[0x12]);
  if (*(int *)(param_3 + 6) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 6),*(undefined1 *)(param_3 + 4));
  }
  if (*(undefined1 **)(param_3 + 10) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 10));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 10) + 1));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 0xc));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 0x10));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 0x14));
  }
  if (*(undefined1 **)(param_3 + 0xc) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0xc));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0xc) + 1));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0xc) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0xc) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0xc) + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0xc) + 8));
  }
  if (*(undefined1 **)(param_3 + 0x10) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x10));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x10) + 1));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x10) + 2));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
