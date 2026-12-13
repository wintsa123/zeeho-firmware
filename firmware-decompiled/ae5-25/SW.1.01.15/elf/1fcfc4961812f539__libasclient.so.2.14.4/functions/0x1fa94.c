// 功能：ClientAppSetting：设置 Equalizer。
// 名称：setEqualizer
// 地址：0x1fa94
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setEqualizer(audio::audio_eq_parameter_t*) */

undefined4 __thiscall
ClientAppSetting::setEqualizer(ClientAppSetting *this,audio_eq_parameter_t *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  audio_eq_parameter_t *paVar6;
  audio_eq_parameter_t *paVar7;
  undefined4 *puVar8;
  undefined4 local_64;
  undefined2 local_60 [8];
  undefined4 auStack_50 [8];
  undefined2 local_30 [8];

  if (param_1 == (audio_eq_parameter_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setEqualizer",0x2df,
               "invalid input param\n");
    uVar4 = 0xfffff448;
  }
  else {
    local_64 = *(undefined4 *)param_1;
    puVar5 = (undefined2 *)((int)&local_64 + 2);
    paVar6 = param_1 + 0x34;
    paVar7 = param_1 + 0x14;
    puVar8 = auStack_50;
    do {
      uVar3 = FUN_0001da48(*(undefined2 *)(paVar6 + -0x30));
      uVar2 = *(undefined2 *)paVar6;
      uVar4 = *(undefined4 *)paVar7;
      puVar1 = puVar5 + 1;
      *puVar1 = uVar3;
      *puVar8 = uVar4;
      puVar5[0x19] = uVar2;
      puVar5 = puVar1;
      paVar6 = paVar6 + 2;
      paVar7 = paVar7 + 4;
      puVar8 = puVar8 + 1;
    } while (puVar1 != local_60 + 7);
    uVar4 = (**(code **)(*(int *)this + 0xe4))(this,&local_64);
  }
  return uVar4;
}
