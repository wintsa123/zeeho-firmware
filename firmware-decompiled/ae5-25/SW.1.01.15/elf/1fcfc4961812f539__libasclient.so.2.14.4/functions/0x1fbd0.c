// 功能：ClientAppSetting：设置 Filter。
// 名称：setFilter
// 地址：0x1fbd0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setFilter(audio::audio_filter_parameter_t*) */

undefined4 __thiscall
ClientAppSetting::setFilter(ClientAppSetting *this,audio_filter_parameter_t *param_1)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;

  if (param_1 == (audio_filter_parameter_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setFilter",0x30d,
               "invalid input param\n");
    uVar1 = 0xfffff448;
  }
  else {
    local_18 = *(undefined4 *)(param_1 + 8);
    local_14 = *(undefined2 *)(param_1 + 0xc);
    local_20 = *(undefined4 *)param_1;
    uStack_1c = *(undefined4 *)(param_1 + 4);
    local_12 = FUN_0001da48(*(undefined2 *)(param_1 + 0xe));
    uVar1 = (**(code **)(*(int *)this + 0xec))(this,&local_20);
  }
  return uVar1;
}
