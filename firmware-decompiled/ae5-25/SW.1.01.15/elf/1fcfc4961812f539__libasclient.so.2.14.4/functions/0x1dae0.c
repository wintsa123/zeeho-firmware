// 功能：ClientAppSetting：设置 EqualizerType。
// 名称：setEqualizerType
// 地址：0x1dae0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setEqualizerType(audio::audio_eq_type) */

undefined4 __thiscall ClientAppSetting::setEqualizerType(ClientAppSetting *this,int param_2)

{
  undefined4 uVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;

  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0x12000a;
  local_2c = 0;
  local_54 = 0x23001a;
  local_50 = 0x34002c;
  local_3c = 0;
  local_5c = 0xffff;
  local_34 = 0;
  local_4c = 0x3a;
  uStack_28 = 0x30003;
  uStack_24 = 0x30003;
  local_20 = 0x30003;
  _uStack_1c = CONCAT22((short)((uint)uStack_48 >> 0x10),3);
  if (param_2 < 7) {
    param_2 = param_2 * 0x20;
    uStack_48 = *(undefined4 *)(&DAT_00030430 + param_2);
    uStack_44 = *(undefined4 *)(&DAT_00030434 + param_2);
    uStack_40 = *(undefined4 *)(&DAT_00030438 + param_2);
    local_3c = *(undefined4 *)(&DAT_0003043c + param_2);
    uStack_38 = *(undefined4 *)(&DAT_00030440 + param_2);
    local_34 = *(undefined4 *)(&DAT_00030444 + param_2);
    uStack_30 = *(undefined4 *)(&DAT_00030448 + param_2);
    local_2c = *(undefined4 *)(&DAT_0003044c + param_2);
    uVar1 = (**(code **)(*(int *)this + 0xe4))(this,&local_5c);
  }
  else {
    uStack_38 = uStack_48;
    uStack_30 = uStack_48;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","setEqualizerType",0x29a,
               "bad input type(%d)\n",param_2);
    uVar1 = 0xfffff448;
  }
  return uVar1;
}
