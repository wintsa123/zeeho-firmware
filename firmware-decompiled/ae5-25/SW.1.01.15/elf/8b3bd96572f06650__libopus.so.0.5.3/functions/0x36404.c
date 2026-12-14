// 功能：实现 opus_multistream_packet_unpad：处理相关业务逻辑；调用 opus_repacketizer_init、FUN_0003044c、FUN_00035f08、FUN_00035fd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：opus_multistream_packet_unpad
// 地址：0x36404
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_packet_unpad(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint unaff_r6;
  int iVar2;
  int iVar3;
  int local_1d4;
  undefined1 uStack_1b9;
  int local_1b8;
  undefined1 auStack_1b4 [96];
  undefined1 auStack_154 [4];
  undefined4 local_150;

  if (param_2 < 1) {
    iVar1 = -1;
  }
  else if (param_3 < 1) {
    iVar1 = 0;
  }
  else {
    if (param_3 == 1) {
      unaff_r6 = 0;
    }
    iVar2 = 0;
    local_1d4 = 0;
    if (param_3 != 1) {
      unaff_r6 = 1;
    }
    iVar3 = param_1;
    while( true ) {
      iVar2 = iVar2 + 1;
      opus_repacketizer_init(auStack_154);
      iVar1 = FUN_0003044c(param_1,param_2,unaff_r6,&uStack_1b9,0,auStack_1b4,0,&local_1b8);
      if ((iVar1 < 0) || (iVar1 = FUN_00035f08(auStack_154,param_1,local_1b8,unaff_r6), iVar1 < 0))
      break;
      iVar1 = FUN_00035fd0(auStack_154,0,local_150,iVar3,param_2,unaff_r6,0);
      local_1d4 = local_1d4 + iVar1;
      iVar3 = iVar3 + iVar1;
      if (iVar1 < 0) {
        return iVar1;
      }
      param_1 = param_1 + local_1b8;
      param_2 = param_2 - local_1b8;
      if (param_3 == iVar2) {
        return local_1d4;
      }
      unaff_r6 = (uint)(param_3 + -1 != iVar2);
      if (param_2 < 1) {
        return -4;
      }
    }
  }
  return iVar1;
}
