// 功能：添加 extra_ch_info_88xx。
// 名称：add_extra_ch_info_88xx
// 地址：0xbe47c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 add_extra_ch_info_88xx(int param_1,char *param_2)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","add_extra_ch_info_88xx");
  if (*(int *)(param_1 + 0x78) == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]buf = null!!\n");
    uVar1 = 0x38;
  }
  else if (*(char *)(param_1 + 0x81) == '\0') {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]extra info = 0!!\n");
    uVar1 = 0x38;
  }
  else if (*(uint *)(param_1 + 0x88) < (byte)param_2[8] + 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]no available buffer!!\n");
    uVar1 = 0x39;
  }
  else if (*(int *)(param_1 + 0x164) == 3) {
    *(undefined4 *)(param_1 + 0x164) = 3;
    **(uint **)(param_1 + 0x7c) =
         **(uint **)(param_1 + 0x7c) & 0xffffff80 | *(uint *)(param_2 + 4) & 0x7f;
    **(uint **)(param_1 + 0x7c) =
         (uint)(byte)(*param_2 << 7) | **(uint **)(param_1 + 0x7c) & 0xffffff7f;
    **(uint **)(param_1 + 0x7c) =
         **(uint **)(param_1 + 0x7c) & 0xffff00ff | (uint)(byte)param_2[8] << 8;
    (**(code **)(*(int *)(param_1 + 300) + 0x50))
              (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0x7c) + 2,
               *(undefined4 *)(param_2 + 0xc),param_2[8]);
    *(uint *)(param_1 + 0x88) = (*(int *)(param_1 + 0x88) + -2) - (uint)(byte)param_2[8];
    *(uint *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 2 + (uint)(byte)param_2[8];
    *(char *)(param_1 + 0x81) = *param_2;
    *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (byte)param_2[8] + 2;
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","add_extra_ch_info_88xx");
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]cmd state (ex scan)\n");
    uVar1 = 0x44;
  }
  return uVar1;
}
