// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009f3a4、avio_read、av_freep、av_log，使用字符串 "Failed to read extradata of size %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009f3ec
// 地址：0x9f3ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0009f3ec(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;

  uVar1 = FUN_0009f3a4(param_1,param_3,param_3,param_4,param_4);
  if (-1 < (int)uVar1) {
    uVar1 = avio_read(param_2,*(undefined4 *)(param_1 + 0x60),param_3);
    cVar2 = uVar1 <= param_3;
    if (param_3 != uVar1) {
      av_freep(param_1 + 0x60);
      *(undefined4 *)(param_1 + 100) = 0;
      av_log(param_1,0x10,"Failed to read extradata of size %d\n",param_3);
      uVar1 = uVar1 & (int)uVar1 >> 0x20;
      if (cVar2 == '\0') {
        uVar1 = 0xbebbb1b7;
      }
      return uVar1;
    }
  }
  return uVar1;
}
