// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rawmemchr、_IO_setb，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc2a48
// 地址：0x41dc2a48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc2a48(int param_1,void *param_2,int param_3,int param_4)

{
  void *pvVar1;
  int iVar2;

  iVar2 = param_4;
  if (param_3 == 0) {
    pvVar1 = rawmemchr(param_2,0);
  }
  else {
    pvVar1 = (void *)((int)param_2 + param_3);
    if (pvVar1 <= param_2) {
      pvVar1 = (void *)0xffffffff;
    }
  }
  _IO_setb(param_1,param_2,pvVar1,0,iVar2);
  *(void **)(param_1 + 0xc) = param_2;
  *(void **)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 4) = param_2;
  if (param_4 == 0) {
    *(void **)(param_1 + 0x14) = param_2;
    *(void **)(param_1 + 0x18) = param_2;
    *(void **)(param_1 + 8) = pvVar1;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    return;
  }
  *(int *)(param_1 + 0x14) = param_4;
  *(void **)(param_1 + 0x18) = pvVar1;
  *(int *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}
