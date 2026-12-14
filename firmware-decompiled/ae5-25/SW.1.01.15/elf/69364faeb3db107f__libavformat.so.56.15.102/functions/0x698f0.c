// 功能：实现 av_interleaved_write_uncoded_frame：中止执行流程或报告断言失败；调用 av_log、abort、av_init_packet、av_frame_get_pkt_duration、av_interleaved_write_frame，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：av_interleaved_write_uncoded_frame
// 地址：0x698f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_interleaved_write_uncoded_frame(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_38;

  if (*(int *)(param_1 + 8) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->oformat","libavformat/mux.c",0x3f2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x4c) == 0) {
    uVar1 = 0xffffffda;
  }
  else {
    puVar2 = (undefined1 *)0x0;
    if (param_3 != 0) {
      puVar2 = auStack_68;
      av_init_packet(puVar2);
      local_60 = *(undefined4 *)(param_3 + 0x88);
      uStack_5c = *(undefined4 *)(param_3 + 0x8c);
      local_4c = 0xaaaaac8c;
      local_58 = local_60;
      uStack_54 = uStack_5c;
      local_50 = param_3;
      local_38 = av_frame_get_pkt_duration(param_3);
      local_44 = local_44 | 0x2000;
      local_48 = param_2;
    }
    uVar1 = av_interleaved_write_frame(param_1,puVar2);
  }
  return uVar1;
}
