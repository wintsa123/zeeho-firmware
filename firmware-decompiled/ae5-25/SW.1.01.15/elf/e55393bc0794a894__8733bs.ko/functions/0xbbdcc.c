// 功能：添加 extra_ch_info_87xx。
// 名称：add_extra_ch_info_87xx
// 地址：0xbbdcc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 add_extra_ch_info_87xx(int param_1,char *param_2)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","add_extra_ch_info_87xx");
  if (*(int *)(param_1 + 0x54) == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]buf = null!!\n");
    uVar1 = 0x38;
  }
  else if (*(char *)(param_1 + 0x5d) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]extra info = 0!!\n");
    uVar1 = 0x38;
  }
  else if (*(uint *)(param_1 + 100) < (byte)param_2[8] + 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]no available buffer!!\n");
    uVar1 = 0x39;
  }
  else if (*(int *)(param_1 + 0x140) == 3) {
    *(undefined4 *)(param_1 + 0x140) = 3;
    **(uint **)(param_1 + 0x58) =
         **(uint **)(param_1 + 0x58) & 0xffffff80 | *(uint *)(param_2 + 4) & 0x7f;
    **(uint **)(param_1 + 0x58) =
         (uint)(byte)(*param_2 << 7) | **(uint **)(param_1 + 0x58) & 0xffffff7f;
    **(uint **)(param_1 + 0x58) =
         **(uint **)(param_1 + 0x58) & 0xffff00ff | (uint)(byte)param_2[8] << 8;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
              (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 0x58) + 2,
               *(undefined4 *)(param_2 + 0xc),param_2[8]);
    *(uint *)(param_1 + 100) = (*(int *)(param_1 + 100) + -2) - (uint)(byte)param_2[8];
    *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 2 + (uint)(byte)param_2[8];
    *(char *)(param_1 + 0x5d) = *param_2;
    *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + (byte)param_2[8] + 2;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","add_extra_ch_info_87xx");
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,2,"[WARN]cmd state (ex scan)\n");
    uVar1 = 0x44;
  }
  return uVar1;
}
