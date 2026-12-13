// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：nl_object_attrs2str
// 地址：0x1dcc8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nl_object_attrs2str(int param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  void *pvVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x30);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    memset(param_3,0,param_4);
    return param_3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001dcde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*UNRECOVERED_JUMPTABLE)(param_2,param_3);
  return pvVar1;
}
