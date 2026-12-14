// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、free、FUN_00066b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b700
// 地址：0x6b700
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b700(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,"*");
  if (((iVar1 == 0) || (iVar1 = atoi(param_2), iVar1 == 1)) &&
     (*(void **)(param_1 + 0x930) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x930));
    *(undefined4 *)(param_1 + 0x930) = 0;
    free(*(void **)(param_1 + 0x934));
    *(undefined4 *)(param_1 + 0x934) = 0;
    free(*(void **)(param_1 + 0x938));
    *(undefined4 *)(param_1 + 0x938) = 0;
    *(undefined4 *)(param_1 + 0x92c) = 0;
    FUN_00066b6c(*(undefined4 *)(param_1 + 0x928));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x928) = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
