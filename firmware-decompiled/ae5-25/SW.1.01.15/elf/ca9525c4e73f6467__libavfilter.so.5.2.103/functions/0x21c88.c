// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_fifo_alloc_array、av_log、av_int_list_length_for_size、av_opt_set_bin、av_opt_set_int，使用字符串 "Failed to allocate fifo "，并访问全局量 LAB_00021bc0，根据条件分支处理。
// 名称：FUN_00021c88
// 地址：0x21c88
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00021c88(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_2 == (undefined4 *)0x0) {
LAB_00021bc0:
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar1 = av_fifo_alloc_array(8,4);
    *(int *)(iVar3 + 4) = iVar1;
    if (iVar1 == 0) {
      av_log(param_1,0x10,"Failed to allocate fifo\n");
      iVar1 = -0xc;
    }
    else {
      iVar1 = 0;
      *(undefined4 *)(iVar3 + 8) = 100;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0x80000000;
    }
    return iVar1;
  }
  uVar4 = *param_2;
  uVar2 = av_int_list_length_for_size(4,uVar4,0xffffffff,0xffffffff);
  if (uVar2 < 0x20000000) {
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    iVar1 = av_opt_set_bin(uVar5,"sample_fmts",uVar4,uVar2 << 2,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = param_2[4];
    uVar2 = av_int_list_length_for_size(4,uVar4,0xffffffff,0xffffffff);
    if (uVar2 < 0x20000000) {
      iVar1 = av_opt_set_bin(uVar5,"sample_rates",uVar4,uVar2 << 2,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar4 = param_2[1];
      uVar2 = av_int_list_length_for_size(8,uVar4,0xffffffff,0xffffffff);
      if (uVar2 < 0x10000000) {
        iVar1 = av_opt_set_bin(uVar5,"channel_layouts",uVar4,uVar2 << 3,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar4 = param_2[2];
        uVar2 = av_int_list_length_for_size(4,uVar4,0xffffffff,0xffffffff);
        if (uVar2 < 0x20000000) {
          iVar1 = av_opt_set_bin(uVar5,"channel_counts",uVar4,uVar2 << 2,0);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = av_opt_set_int(uVar5,"all_channel_counts",param_2[3],(int)param_2[3] >> 0x1f,0);
          if (iVar1 < 0) {
            return iVar1;
          }
          goto LAB_00021bc0;
        }
      }
    }
  }
  return -0x16;
}
