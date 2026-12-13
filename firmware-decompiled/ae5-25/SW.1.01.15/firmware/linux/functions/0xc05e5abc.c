// 功能：功能未能确认；输入设备的设置路径（input_set_keycode），调用 input_pass_values_part_0、dev_warn。
// 名称：input_set_keycode
// 地址：0xc05e5abc
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_set_keycode(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  if (*(uint *)(param_2 + 4) < 0x300) {
    disableIRQinterrupts();
    iVar1 = (**(code **)(param_1 + 0xb8))(param_1,param_2,&uStack_2c);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffe;
      if (uStack_2c < 0x300) {
        if (*(int *)(param_1 + 0x18) << 0x1e < 0) {
          iVar2 = (int)uStack_2c >> 5;
          if ((-1 < (int)((*(uint *)(param_1 + 0x1c + iVar2 * 4) >> (uStack_2c & 0x1f)) << 0x1f)) &&
             (uVar3 = 1 << (uStack_2c & 0x1f), uVar4 = *(uint *)(param_1 + 0xf0 + iVar2 * 4),
             *(uint *)(param_1 + 0xf0 + iVar2 * 4) = uVar4 & ~uVar3, (uVar3 & uVar4) != 0)) {
            uStack_28 = 1;
            uStack_26 = (undefined2)uStack_2c;
            uStack_1c = 1;
            iStack_24 = iVar1;
            iStack_20 = iVar1;
            input_pass_values_part_0(param_1,&uStack_28,2);
          }
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x188);
        if (iVar2 == 0) {
          iVar2 = param_1 + 0x188;
        }
        dev_warn(iVar2,"%s: got too big old keycode %#x\n","input_set_keycode");
      }
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
