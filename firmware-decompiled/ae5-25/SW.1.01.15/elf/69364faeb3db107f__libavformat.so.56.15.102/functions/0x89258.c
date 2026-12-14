// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_mpegts_parse_packet、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00089258
// 地址：0x89258
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00089258(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6,int param_7)

{
  int iVar1;
  size_t __n;
  int iVar2;

  iVar1 = *param_2;
  *param_5 = 0xffffffff;
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  if (param_6 == 0) {
    iVar2 = param_2[1];
    if ((iVar2 < param_2[2]) &&
       (iVar1 = avpriv_mpegts_parse_packet
                          (iVar1,param_4,(int)param_2 + iVar2 + 0xc,param_2[2] - iVar2), -1 < iVar1)
       ) {
      iVar2 = param_2[1];
      param_2[1] = iVar1 + iVar2;
      return (uint)(iVar1 + iVar2 < param_2[2]);
    }
  }
  else {
    iVar1 = avpriv_mpegts_parse_packet(iVar1,param_4,param_6,param_7);
    if (-1 < iVar1) {
      if (param_7 <= iVar1) {
        return 0;
      }
      __n = param_7 - iVar1;
      if (0x1fff < __n) {
        __n = 0x2000;
      }
      param_2[2] = __n;
      memcpy(param_2 + 3,(void *)(param_6 + iVar1),__n);
      param_2[1] = 0;
      return 1;
    }
  }
  return 0xfffffff5;
}
