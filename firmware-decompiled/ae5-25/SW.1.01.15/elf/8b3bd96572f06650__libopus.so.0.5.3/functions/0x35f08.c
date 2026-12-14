// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opus_packet_get_samples_per_frame、opus_packet_get_nb_frames、FUN_0003044c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035f08
// 地址：0x35f08
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00035f08(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_21 [5];

  if (0 < param_3) {
    if (*(int *)(param_1 + 4) == 0) {
      *param_1 = *param_2;
      uVar2 = opus_packet_get_samples_per_frame(param_2,8000);
      *(undefined4 *)(param_1 + 0x128) = uVar2;
    }
    else if (((*param_1 ^ *param_2) & 0xfc) != 0) {
      return -4;
    }
    iVar1 = opus_packet_get_nb_frames(param_2,param_3);
    if ((0 < iVar1) &&
       (iVar3 = *(int *)(param_1 + 4), *(int *)(param_1 + 0x128) * (iVar3 + iVar1) < 0x3c1)) {
      iVar3 = FUN_0003044c(param_2,param_3,param_4,auStack_21,param_1 + (iVar3 + 2) * 4,
                           param_1 + (iVar3 + 100) * 2,0,0);
      if (iVar3 < 1) {
        return iVar3;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
      return 0;
    }
  }
  return -4;
}
