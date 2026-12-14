// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00029aa4、FUN_00029668、thunk_FUN_00029c28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002936c
// 地址：0x2936c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0002936c(int param_1,void *param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t __n;
  int iVar2;

  __n = (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x124)) * 2;
  iVar2 = param_4;
  memcpy((void *)(param_1 + (*(int *)(param_1 + 0x124) + 0x54) * 2),param_3,__n);
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 == 2) {
    FUN_00029aa4(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c),iVar2);
    FUN_00029aa4(param_1,(void *)((int)param_2 + *(int *)(param_1 + 0x120) * 2),
                 (void *)((int)param_3 + __n),param_4 - *(int *)(param_1 + 0x11c));
  }
  else if (iVar1 == 3) {
    FUN_00029668(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c));
    FUN_00029668(param_1,(void *)((int)param_2 + *(int *)(param_1 + 0x120) * 2),
                 (void *)((int)param_3 + __n),param_4 - *(int *)(param_1 + 0x11c));
  }
  else if (iVar1 == 1) {
    thunk_FUN_00029c28(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c));
    thunk_FUN_00029c28(param_1,(void *)((int)param_2 + *(int *)(param_1 + 0x120) * 2),
                       (void *)((int)param_3 + __n),param_4 - *(int *)(param_1 + 0x11c));
  }
  else {
    memcpy(param_2,(void *)(param_1 + 0xa8),*(int *)(param_1 + 0x11c) << 1);
    memcpy((void *)((int)param_2 + *(int *)(param_1 + 0x120) * 2),(void *)((int)param_3 + __n),
           (param_4 - *(int *)(param_1 + 0x11c)) * 2);
  }
  memcpy((void *)(param_1 + 0xa8),(void *)((int)param_3 + (param_4 - *(int *)(param_1 + 0x124)) * 2)
         ,*(int *)(param_1 + 0x124) << 1);
  return 0;
}
