// 功能：ClientAppSetting：读取 Equalizer。
// 名称：getEqualizer
// 地址：0x1fb28
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getEqualizer(audio::audio_eq_parameter_t*) */

int __thiscall ClientAppSetting::getEqualizer(ClientAppSetting *this,audio_eq_parameter_t *param_1)

{
  ushort uVar1;
  int iVar2;
  audio_eq_parameter_t *paVar3;
  audio_eq_parameter_t *paVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  audio_eq_parameter_t *paVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 local_5c;
  ushort local_58 [8];
  undefined4 auStack_48 [8];
  ushort local_28 [8];

  if (param_1 == (audio_eq_parameter_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getEqualizer",0x2f3,
               "invalid input param\n");
    iVar2 = -3000;
  }
  else {
    local_5c = *(undefined4 *)param_1;
    iVar2 = (**(code **)(*(int *)this + 0xe8))(this,&local_5c);
    if (iVar2 == 0) {
      *(undefined4 *)param_1 = local_5c;
      paVar3 = param_1 + 4;
      puVar6 = (ushort *)((int)&local_5c + 2);
      paVar8 = param_1 + 0x14;
      puVar9 = auStack_48;
      do {
        uVar5 = (uint)puVar6[1];
        if (uVar5 < 0x3e) {
          uVar10 = *(undefined2 *)(cf_map_table + uVar5 * 2);
        }
        else {
          uVar10 = 0;
        }
        uVar7 = *puVar9;
        uVar1 = puVar6[0x19];
        paVar4 = paVar3 + 2;
        *(undefined2 *)paVar3 = uVar10;
        *(undefined4 *)paVar8 = uVar7;
        *(ushort *)(paVar3 + 0x30) = uVar1;
        paVar3 = paVar4;
        puVar6 = puVar6 + 1;
        paVar8 = paVar8 + 4;
        puVar9 = puVar9 + 1;
      } while (paVar4 != param_1 + 0x14);
    }
  }
  return iVar2;
}
