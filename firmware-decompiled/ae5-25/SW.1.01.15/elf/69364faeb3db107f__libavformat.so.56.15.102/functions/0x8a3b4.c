// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_0009f3a4、memcpy、avio_close_dyn_buf、av_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008a3b4
// 地址：0x8a3b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008a3b4(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int *param_5
                ,byte *param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  uint __n;
  undefined4 local_24;

  if (1 < param_7) {
    __n = param_7 - 2;
    bVar1 = *param_6;
    if ((bVar1 & 0x40) != 0) {
      av_freep(param_3[2] + 0x60);
      iVar2 = param_3[2];
      *(undefined4 *)(iVar2 + 100) = 0;
      if ((int)__n < 2) {
        return -0x41444e49;
      }
      iVar2 = FUN_0009f3a4(iVar2,param_7 + 6);
      if (iVar2 == 0) {
        **(undefined4 **)(param_3[2] + 0x60) = 0x48514553;
        *(uint *)(*(int *)(param_3[2] + 0x60) + 4) =
             __n * 0x1000000 | (__n >> 8 & 0xff) << 0x10 | (__n >> 0x10 & 0xff) << 8 | __n >> 0x18;
        memcpy((void *)(*(int *)(param_3[2] + 0x60) + 8),param_6 + 2,__n);
        *(undefined4 *)(param_3[2] + 0x30) = 0x18;
        return -0xb;
      }
      return -0x41444e49;
    }
    if ((bVar1 & 0x20) != 0) {
      if (*param_2 != 0) {
        avio_close_dyn_buf(*param_2,&local_24);
        av_free(local_24);
      }
      iVar2 = avio_open_dyn_buf(param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_2[2] = *param_5;
      param_2[3] = 0;
    }
    if (*param_2 != 0) {
      avio_write(*param_2,param_6 + 2,__n);
      if ((bVar1 & 0x10) == 0) {
        iVar2 = -0xb;
      }
      else {
        iVar2 = FUN_000867c0(param_4,param_2,*param_3);
        if (-1 < iVar2) {
          iVar2 = 0;
          *param_5 = param_2[2];
        }
      }
      return iVar2;
    }
  }
  return -0x41444e49;
}
