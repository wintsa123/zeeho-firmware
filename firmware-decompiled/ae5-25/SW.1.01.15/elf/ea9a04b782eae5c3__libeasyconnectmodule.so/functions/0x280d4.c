// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：onQueryTime
// 地址：0x280d4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ToolKitListener::onQueryTime(unsigned long long, unsigned long long, std::__cxx11::string const&,
   std::__cxx11::string const&) */

void ToolKitListener::onQueryTime
               (ulonglong param_1,ulonglong param_2,string *param_3,string *param_4)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;

  piVar1 = *(int **)((int)param_1 + 8);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 100);
                    /* WARNING: Could not recover jumptable at 0x000280da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar1,UNRECOVERED_JUMPTABLE,(int)param_2,(int)(param_2 >> 0x20));
  return;
}
