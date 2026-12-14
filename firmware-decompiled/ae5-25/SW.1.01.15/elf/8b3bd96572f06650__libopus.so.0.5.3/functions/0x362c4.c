// 功能：实现 opus_packet_pad：处理相关业务逻辑；调用 opus_repacketizer_init、memmove、opus_repacketizer_cat、FUN_00035fd0，根据条件分支处理，返回处理结果。
// 名称：opus_packet_pad
// 地址：0x362c4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint opus_packet_pad(void *param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_144 [4];
  undefined4 local_140;

  if (0 < (int)param_2) {
    if (param_2 == param_3) {
      return 0;
    }
    if ((int)param_2 <= (int)param_3) {
      opus_repacketizer_init(auStack_144);
      pvVar1 = memmove((void *)((param_3 - param_2) + (int)param_1),param_1,param_2);
      uVar2 = opus_repacketizer_cat(auStack_144,pvVar1,param_2);
      if (uVar2 == 0) {
        uVar2 = FUN_00035fd0(auStack_144,0,local_140,param_1,param_3,0,1);
        return uVar2 & (int)uVar2 >> 0x1f;
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}
