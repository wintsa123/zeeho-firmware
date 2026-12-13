// 功能：ClientAppSetting：读取 BassManagement。
// 名称：getBassManagement
// 地址：0x1fa08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getBassManagement(audio_bm_parameter_t*) */

int __thiscall
ClientAppSetting::getBassManagement(ClientAppSetting *this,audio_bm_parameter_t *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_1c;
  undefined2 local_18;
  ushort local_16;
  undefined4 local_14;

  if (param_1 == (audio_bm_parameter_t *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getBassManagement",0x2c8,
               "invalid input param\n");
    iVar1 = -3000;
  }
  else {
    local_1c = *(undefined4 *)param_1;
    iVar1 = (**(code **)(*(int *)this + 0xd4))(this,&local_1c);
    if (iVar1 == 0) {
      uVar2 = (uint)local_16;
      *(undefined2 *)(param_1 + 4) = local_18;
      if (0x3d < uVar2) {
        local_18 = 0;
      }
      *(undefined4 *)param_1 = local_1c;
      if (uVar2 < 0x3e) {
        local_18 = *(undefined2 *)(cf_map_table + uVar2 * 2);
      }
      *(undefined2 *)(param_1 + 6) = local_18;
      *(undefined4 *)(param_1 + 8) = local_14;
    }
  }
  return iVar1;
}
