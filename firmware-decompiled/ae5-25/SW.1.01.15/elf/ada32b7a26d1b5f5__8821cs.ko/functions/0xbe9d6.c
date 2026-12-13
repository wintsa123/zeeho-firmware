// 功能：清除 ch_info_88xx。
// 名称：clear_ch_info_88xx
// 地址：0xbe9d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 clear_ch_info_88xx(int param_1)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","clear_ch_info_88xx");
  if (*(int *)(param_1 + 0x164) == 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]state(clear)\n");
    uVar1 = 0x44;
  }
  else {
    *(undefined4 *)(param_1 + 0x164) = 4;
    (**(code **)(*(int *)(param_1 + 300) + 0x48))
              (*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x81) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","clear_ch_info_88xx");
    uVar1 = 0;
  }
  return uVar1;
}
