// 功能：ClientAppSetting：设置 DACSampleRateCtrl。
// 名称：setDACSampleRateCtrl
// 地址：0x1fce0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDACSampleRateCtrl(audio::audio_int_dac_sample_rate_e) */

undefined4 __thiscall ClientAppSetting::setDACSampleRateCtrl(ClientAppSetting *this,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 5) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x31,param_2,true);
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setDACSampleRateCtrl",0x506,
             "invalid input param\n");
  return 0xfffff448;
}
