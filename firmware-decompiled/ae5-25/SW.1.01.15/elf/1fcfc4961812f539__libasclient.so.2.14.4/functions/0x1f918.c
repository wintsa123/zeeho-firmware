// 功能：ClientAppSetting：设置 BassManagement。
// 名称：setBassManagement
// 地址：0x1f918
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setBassManagement(audio_bm_parameter_t*) */

undefined4 __thiscall
ClientAppSetting::setBassManagement(ClientAppSetting *this,audio_bm_parameter_t *param_1)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;

  if (param_1 == (audio_bm_parameter_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setBassManagement",0x2a7,
               "invalid input param\n");
    uVar1 = 0xfffff448;
  }
  else {
    local_1c = *(undefined4 *)param_1;
    local_18 = *(undefined2 *)(param_1 + 4);
    local_16 = FUN_0001da48(*(undefined2 *)(param_1 + 6));
    local_14 = *(undefined4 *)(param_1 + 8);
    uVar1 = (**(code **)(*(int *)this + 200))(this,&local_1c);
  }
  return uVar1;
}
