// 功能：实现 rtw_free_xmitbuf_ext：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、rtw_list_insert_tail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_free_xmitbuf_ext
// 地址：0x57b38
// 组件：8821cs.ko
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
  rtw_list_insert_tail(param_2,param_1 + 0xc0,iVar1,piVar2,param_4);
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  return 1;
}
