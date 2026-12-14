// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2df4、av_buffer_unref，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cc970
// 地址：0x1cc970
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001cc970(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if ((*param_2 != 0) && (iVar1 = *(int *)(*param_2 + 0x168), iVar1 != 0)) {
    uVar2 = (uint)*(byte *)((int)param_2 + 0x46) & ~param_3;
    *(char *)((int)param_2 + 0x46) = (char)uVar2;
    if (uVar2 == 0) {
      FUN_002c2df4(*(undefined4 *)(param_1 + 4),param_2 + 1,param_3,iVar1,param_4);
      av_buffer_unref(param_2 + 0xe);
      param_2[4] = 0;
      av_buffer_unref(param_2 + 0x10);
      av_buffer_unref(param_2 + 0xf);
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[9] = 0;
      return;
    }
  }
  return;
}
