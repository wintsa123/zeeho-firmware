// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_reallocp、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00139110
// 地址：0x139110
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00139110(int *param_1,int *param_2,void *param_3,size_t param_4,void *param_5,size_t param_6
                )

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_2;
  if (iVar2 == 0) {
    iVar3 = 4;
  }
  else {
    iVar3 = 3;
  }
  iVar1 = param_4 + param_6 + iVar2 + iVar3;
  *param_2 = iVar1;
  iVar1 = av_reallocp(param_1,iVar1 + 0x20);
  if (iVar1 < 0) {
    *param_2 = 0;
  }
  else {
    if (param_3 != (void *)0x0) {
      memcpy((void *)(*param_1 + iVar2),param_3,param_4);
    }
    iVar1 = param_4 + iVar2;
    memcpy((void *)(*param_1 + iVar3 + iVar1),param_5,param_6);
    iVar3 = *param_1;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar3 + iVar1 + 1) = 0;
      *(undefined1 *)(*param_1 + iVar1) = 0;
      *(undefined1 *)(iVar1 + *param_1 + 2) = 1;
      return 0;
    }
    iVar2 = iVar3 + iVar1;
    *(undefined1 *)(iVar3 + iVar1) = 0;
    *(undefined1 *)(iVar2 + 1) = 0;
    *(undefined1 *)(iVar2 + 2) = 0;
    *(undefined1 *)(iVar2 + 3) = 1;
    iVar1 = 0;
  }
  return iVar1;
}
