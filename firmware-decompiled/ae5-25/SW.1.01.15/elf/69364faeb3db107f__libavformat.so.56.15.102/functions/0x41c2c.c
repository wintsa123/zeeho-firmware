// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_init_packet、FUN_0009c140、av_dynarray_add、strtol，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041c2c
// 地址：0x41c2c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

long * FUN_00041c2c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;

  uVar4 = param_4;
  iVar1 = av_mallocz(0x2188);
  if (iVar1 != 0) {
    av_init_packet(iVar1 + 0x10a0);
    *(undefined4 *)(iVar1 + 0x10b8) = 0;
    FUN_0009c140(iVar1,0x1000,param_4,param_3,uVar4);
    *(undefined4 *)(iVar1 + 0x2170) = 0;
    *(undefined4 *)(iVar1 + 0x2174) = 0x80000000;
    *(undefined4 *)(iVar1 + 0x2148) = 0;
    *(undefined4 *)(iVar1 + 0x214c) = 0x80000000;
    *(undefined4 *)(iVar1 + 0x2140) = 0xffffffff;
    av_dynarray_add(param_1 + 0xc,param_1 + 8,iVar1);
    plVar2 = (long *)av_mallocz(0xcc);
    if (plVar2 != (long *)0x0) {
      if (param_2 != (char *)0x0) {
        lVar3 = strtol(param_2,(char **)0x0,10);
        *plVar2 = lVar3;
        strcpy((char *)(plVar2 + 3),param_2 + 0x14);
        strcpy((char *)(plVar2 + 0x13),param_2 + 0x54);
        strcpy((char *)(plVar2 + 0x23),param_2 + 0x94);
      }
      av_dynarray_add(param_1 + 4,param_1,plVar2);
      av_dynarray_add(plVar2 + 2,plVar2 + 1,iVar1);
      return plVar2;
    }
  }
  return (long *)0x0;
}
