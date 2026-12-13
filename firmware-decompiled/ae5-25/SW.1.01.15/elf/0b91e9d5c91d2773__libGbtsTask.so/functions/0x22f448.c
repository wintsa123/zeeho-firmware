// 功能：按字段序列化 L2CA_MULTICAST_REQ_T 消息。
// 名称：L2CA_MULTICAST_REQ_TSer
// 地址：0x22f448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_MULTICAST_REQ_TSer(int param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrMemCpySer(param_1,param_2,param_3 + 1,0xe);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  if (*(int *)(param_3 + 10) == 0) {
    *(undefined1 *)(param_1 + *param_2) = 0;
    *(undefined1 *)(*param_2 + param_1 + 1) = 0;
    *param_2 = *param_2 + 2;
  }
  else {
    iVar3 = CsrMblkGetLength();
    CsrUint16Ser(param_1,param_2,iVar3);
    CsrMblkCopyToMemory(*(undefined4 *)(param_3 + 10),0,iVar3,*param_2 + param_1);
    *param_2 = iVar3 + *param_2;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
