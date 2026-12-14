// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strcmp，使用字符串 "S+BtPcmPhone"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bb08
// 地址：0x1bb08
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_2 + 4) != 4) {
    return 0;
  }
  if (*(void **)(param_1 + 0x11c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x11c));
  }
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  iVar1 = strcmp(*(char **)(param_1 + 0x84),"S+BtPcmPhone");
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x88) = 1;
    return 1;
  }
  return 1;
}
