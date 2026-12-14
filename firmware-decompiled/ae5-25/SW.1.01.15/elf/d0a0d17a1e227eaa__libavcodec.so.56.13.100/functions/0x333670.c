// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、memcpy、av_dict_set，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00333670
// 地址：0x333670
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00333670(uint param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  void *__src;

  uVar2 = param_1 >> 0x1f;
  if ((uint)(param_3[1] - *param_3) < param_1) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    __dest = (void *)av_malloc(param_1 + 1);
    if (__dest == (void *)0x0) {
      uVar1 = 0xfffffff4;
    }
    else {
      __src = (void *)*param_3;
      memcpy(__dest,__src,param_1);
      *param_3 = (int)__src + param_1;
      *(undefined1 *)((int)__dest + param_1) = 0;
      av_dict_set(param_5,param_2,__dest,8,param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xbebbb1b7;
  }
  return uVar1;
}
