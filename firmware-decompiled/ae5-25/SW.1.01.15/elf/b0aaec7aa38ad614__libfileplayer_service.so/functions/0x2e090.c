// 功能：FilePlayer：注册 FPCallback。
// 名称：registerFPCallback
// 地址：0x2e090
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::registerFPCallback(unsigned int, int, spfileplayer::FPCallbackType) */

undefined4 __thiscall
spfileplayer::FilePlayer::registerFPCallback
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  pair_conflict apStack_18 [8];

  switch(param_4) {
  case 1:
    PE_Set_AddTranCtlFunc(param_1,&LAB_0002df7c_1);
    break;
  case 2:
    PE_Set_RMTranCtlFunc(param_1,&LAB_0002df00_1);
    break;
  case 3:
    PE_SetNavQueueCallBackFunction(param_1,&LAB_0002de80_1);
    break;
  case 4:
    PE_SetProgQueueCallBackFunction(param_1,&LAB_0002de04_1);
    break;
  case 5:
    PE_SetSubtitleCallBackFunction(param_1,&LAB_0002dd84_1);
    break;
  case 6:
    UT_SetFunctionNameCallBackFunction(&LAB_0002dd04_1);
    break;
  default:
    __android_log_print(6,"FilePlayerServer","[%s:%d] Unknown callback type: %d\n",
                        "registerFPCallback",0x9b,param_4);
    return 0xffffffba;
  }
  std::
  _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
  ::_M_emplace_unique<std::pair<spfileplayer::FPCallbackType,int>>(apStack_18);
  return 0;
}
