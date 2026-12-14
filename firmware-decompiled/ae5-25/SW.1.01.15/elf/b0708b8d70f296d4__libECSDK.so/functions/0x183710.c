// 功能：实现 _M_invoke：解析输入并执行相应处理流程；根据条件分支处理，使用常量 0x0018372e，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：_M_invoke
// 地址：0x183710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<int (void*), std::_Bind<int
   (CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*, std::_Placeholder<1>))(void*)>
   >::_M_invoke(std::_Any_data const&, void*&&) */

void std::
     _Function_handler<int(void*),std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
     ::_M_invoke(_Any_data *param_1,void **param_2)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  bool bVar4;

  piVar2 = *(int **)param_1;
  UNRECOVERED_JUMPTABLE = (code *)*piVar2;
  iVar3 = piVar2[1] >> 1;
  iVar1 = piVar2[1] << 0x1f;
  bVar4 = iVar1 < 0;
  if (bVar4) {
    iVar1 = *(int *)(piVar2[2] + iVar3);
  }
  if (bVar4) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0018372e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2[2] + iVar3,*param_2);
  return;
}
