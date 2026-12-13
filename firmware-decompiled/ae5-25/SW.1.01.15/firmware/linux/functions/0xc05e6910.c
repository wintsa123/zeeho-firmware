// 功能：功能未能确认；输入设备的复位路径（input_reset_device），调用 mutex_lock、_find_first_bit_le、_find_next_bit_le。
// 名称：input_reset_device
// 地址：0xc05e6910
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_reset_device(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1 + 0x170;
  mutex_lock(iVar4);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x168) != 0) {
    if (*(int *)(param_1 + 0x18) << 0xe < 0) {
      uVar1 = _find_first_bit_le(param_1 + 0x8c,0x10);
      if ((int)uVar1 < 0x10) {
        do {
          uVar3 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
          if (uVar1 < 0xf) {
            uVar3 = uVar1;
          }
          (**(code **)(param_1 + 0x168))
                    (param_1,0x11,uVar1,
                     *(uint *)(param_1 + 0x150 + ((int)uVar3 >> 5) * 4) >> (uVar1 & 0x1f) & 1);
          uVar1 = _find_next_bit_le(param_1 + 0x8c,0x10,uVar1 + 1);
        } while ((int)uVar1 < 0x10);
      }
    }
    if (*(int *)(param_1 + 0x18) << 0xd < 0) {
      uVar1 = _find_first_bit_le(param_1 + 0x90,8);
      if ((int)uVar1 < 8) {
        do {
          uVar3 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
          if (uVar1 < 7) {
            uVar3 = uVar1;
          }
          (**(code **)(param_1 + 0x168))
                    (param_1,0x12,uVar1,
                     *(uint *)(param_1 + 0x154 + ((int)uVar3 >> 5) * 4) >> (uVar1 & 0x1f) & 1);
          uVar1 = _find_next_bit_le(param_1 + 0x90,8,uVar1 + 1);
        } while ((int)uVar1 < 8);
      }
    }
    if (*(int *)(param_1 + 0x18) << 0xb < 0) {
      (**(code **)(param_1 + 0x168))(param_1,0x14,1,*(undefined4 *)(param_1 + 0xe4));
      (**(code **)(param_1 + 0x168))(param_1,0x14,0,*(undefined4 *)(param_1 + 0xe0));
      iVar2 = *(int *)(param_1 + 0x18);
      goto joined_r0xc05e6976;
    }
  }
  iVar2 = *(int *)(param_1 + 0x18);
joined_r0xc05e6976:
  if (iVar2 << 0x1e < 0) {
    input_dev_release_keys_part_0(param_1);
    mutex_unlock(iVar4);
    return;
  }
  mutex_unlock(iVar4);
  return;
}
