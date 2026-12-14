// 功能：实现 av_packet_rescale_ts：处理相关业务逻辑；调用 av_rescale_q，根据条件分支处理，读写参数对象字段。
// 名称：av_packet_rescale_ts
// 地址：0x9a47c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_packet_rescale_ts
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  if (*(int *)(param_1 + 0xc) != -0x80000000 || *(int *)(param_1 + 8) != 0) {
    uVar3 = av_rescale_q(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),param_2,param_3,param_4,
                         param_5);
    *(undefined8 *)(param_1 + 8) = uVar3;
  }
  if (*(int *)(param_1 + 0x14) != -0x80000000 || *(int *)(param_1 + 0x10) != 0) {
    uVar3 = av_rescale_q(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14),param_2,param_3,param_4,
                         param_5);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (0 < iVar2) {
    uVar1 = av_rescale_q(iVar2,iVar2 >> 0x1f,param_2,param_3,param_4,param_5);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
  }
  if ((int)(uint)(*(int *)(param_1 + 0x48) == 0) <= *(int *)(param_1 + 0x4c)) {
    uVar3 = av_rescale_q(*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),param_2,param_3,param_4,
                         param_5);
    *(undefined8 *)(param_1 + 0x48) = uVar3;
  }
  return;
}
