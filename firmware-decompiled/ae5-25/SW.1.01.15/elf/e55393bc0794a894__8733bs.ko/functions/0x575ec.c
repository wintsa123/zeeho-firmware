// 功能：功能未能确认；可见对 disableIRQinterrupts、rtw_list_insert_tail 的调用。
// 名称：rtw_free_xmitbuf_ext
// 地址：0x575ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_free_xmitbuf_ext(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  disableIRQinterrupts();
  piVar2 = (int *)param_2[1];
  iVar1 = *param_2;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  rtw_list_insert_tail(param_2,param_1 + 0xcc,iVar1,piVar2,param_4);
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  return 1;
}
