// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_packet_get_side_data、av_log、FUN_0033fa10，使用字符串 "This decoder does not support parameter chang…"，并访问全局量 LAB_0033fb20，根据条件分支处理。
// 名称：FUN_0033fa80
// 地址：0x33fa80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0033fa80(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_14;

  local_14 = 0;
  piVar1 = (int *)av_packet_get_side_data(param_2,2,&local_14);
  if (piVar1 == (int *)0x0) {
LAB_0033fb20:
    uVar2 = 0;
  }
  else {
    if (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x10) << 0x11) {
      av_log(param_1,0x10,
             "This decoder does not support parameter changes, but PARAM_CHANGE side data was sent to it.\n"
            );
      return 0xffffffea;
    }
    iVar4 = local_14;
    if (3 < local_14) {
      iVar3 = *piVar1;
      iVar4 = local_14 + -4;
      if (iVar3 << 0x1f < 0) {
        if (iVar4 < 4) goto LAB_0033fb26;
        piVar5 = piVar1 + 2;
        local_14 = local_14 + -8;
        *(int *)(param_1 + 0x1a0) = piVar1[1];
      }
      else {
        piVar5 = piVar1 + 1;
        local_14 = iVar4;
      }
      piVar1 = piVar5;
      if (iVar3 << 0x1e < 0) {
        iVar4 = local_14;
        if (local_14 < 8) goto LAB_0033fb26;
        piVar1 = piVar5 + 2;
        iVar4 = *piVar5;
        local_14 = local_14 + -8;
        *(int *)(param_1 + 0x1c4) = piVar5[1];
        *(int *)(param_1 + 0x1c0) = iVar4;
      }
      piVar5 = piVar1;
      if (iVar3 << 0x1d < 0) {
        iVar4 = local_14;
        if (local_14 < 4) goto LAB_0033fb26;
        local_14 = local_14 + -4;
        piVar5 = piVar1 + 1;
        *(int *)(param_1 + 0x19c) = *piVar1;
      }
      if (-1 < iVar3 << 0x1c) goto LAB_0033fb20;
      iVar4 = local_14;
      if (7 < local_14) {
        local_14 = local_14 + -8;
        *(int *)(param_1 + 0x78) = *piVar5;
        *(int *)(param_1 + 0x7c) = piVar5[1];
        uVar2 = FUN_0033fa10(param_1);
        return uVar2 & (int)uVar2 >> 0x1f;
      }
    }
LAB_0033fb26:
    local_14 = iVar4;
    av_log(param_1,0x10,"PARAM_CHANGE side data too small.\n");
    uVar2 = 0xbebbb1b7;
  }
  return uVar2;
}
