// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：dfb_wm_set_active
// 地址：0x5fd18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_wm_set_active(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
    if ((*(uint *)(param_1 + 0xb4) & 2) != 0) {
      uVar1 = (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x28))
                        (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),
                         *(undefined4 *)(param_1 + 0xac),0,param_4);
      *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 0xfffffffd;
      return uVar1;
    }
  }
  else if (*(int *)(param_1 + 0xb4) << 0x1e < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x28))
                      (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0xac),
                       1);
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) | 2;
  }
  return uVar1;
}
