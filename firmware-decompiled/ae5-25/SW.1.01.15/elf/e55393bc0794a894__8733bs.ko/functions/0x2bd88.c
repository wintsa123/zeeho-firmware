// 功能：实现 OnAction_ht：处理相关业务逻辑；调用 _rtw_memcmp、rtw_process_ht_action_smps，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OnAction_ht
// 地址：0x2bd88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction_ht(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xb0);
  iVar1 = _rtw_memcmp(param_1 + 0x4760,iVar2 + 4,6,param_4,param_4);
  if ((((iVar1 != 0) && (*(char *)(iVar2 + 0x18) == '\a')) && (*(char *)(iVar2 + 0x19) == '\x01'))
     && ((*(uint *)(param_1 + 0x18) & 0x10) != 0)) {
    rtw_process_ht_action_smps(param_1,iVar2 + 10,*(undefined1 *)(iVar2 + 0x1a));
  }
  return 1;
}
