// 功能：实现 av_buffersink_get_frame_flags：查询、读取或获取所需数据；调用 av_fifo_size、FUN_000391b0、av_fifo_generic_read、av_frame_move_ref、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_buffersink_get_frame_flags
// 地址：0x3c048
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint av_buffersink_get_frame_flags(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_1c [2];

  iVar7 = *(int *)(param_1 + 0x2c);
  uVar6 = **(undefined4 **)(param_1 + 0x10);
  iVar1 = av_fifo_size(*(undefined4 *)(iVar7 + 4));
  if (iVar1 == 0) {
    if ((int)(param_3 << 0x1e) < 0) {
      return 0xfffffff5;
    }
    uVar2 = FUN_000391b0(uVar6);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
  }
  iVar1 = av_fifo_size(*(undefined4 *)(iVar7 + 4));
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if ((param_3 & 1) == 0) {
      av_fifo_generic_read(*(undefined4 *)(iVar7 + 4),local_1c,4,0);
      av_frame_move_ref(param_2,local_1c[0]);
      av_frame_free(local_1c);
      return 0;
    }
    puVar4 = *(undefined4 **)(iVar7 + 4);
    puVar5 = (undefined4 *)puVar4[1];
    puVar3 = (undefined4 *)puVar4[3];
    puVar4 = (undefined4 *)*puVar4;
    if (puVar5 < puVar3) {
      if (puVar5 < puVar4) {
        puVar5 = (undefined4 *)((int)puVar3 - ((int)puVar4 - (int)puVar5));
      }
    }
    else {
      puVar5 = (undefined4 *)(((int)puVar5 - (int)puVar3) + (int)puVar4);
    }
    local_1c[0] = *puVar5;
    uVar2 = av_frame_ref(param_2);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar2;
}
