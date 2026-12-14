// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_realloc、av_new_packet、memcpy、av_grow_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097a04
// 地址：0x97a04
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00097a04(int *param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1[1];
  if ((param_4 == 0) || ((int)uVar3 < 1)) {
    if ((uVar3 < 0x1999998) &&
       (iVar1 = av_fast_realloc(*param_1,param_1 + 2,uVar3 * 0x50 + 0x50), iVar1 != 0)) {
      *param_1 = iVar1;
      iVar1 = param_1[1] * 0x50 + iVar1;
      param_1[1] = param_1[1] + 1;
      iVar2 = av_new_packet(iVar1,param_3);
      if (-1 < iVar2) {
        *(undefined8 *)(iVar1 + 0x10) = 0;
        *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 1;
        *(undefined8 *)(iVar1 + 8) = 0;
        memcpy(*(void **)(iVar1 + 0x18),param_2,param_3);
        return iVar1;
      }
    }
  }
  else {
    iVar2 = *param_1 + uVar3 * 0x50 + -0x50;
    iVar4 = *(int *)(iVar2 + 0x1c);
    iVar1 = av_grow_packet(iVar2,param_3);
    if (-1 < iVar1) {
      memcpy((void *)(*(int *)(iVar2 + 0x18) + iVar4),param_2,param_3);
      return iVar2;
    }
  }
  return 0;
}
