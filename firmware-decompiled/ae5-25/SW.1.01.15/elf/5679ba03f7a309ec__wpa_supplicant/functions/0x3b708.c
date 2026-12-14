// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、free、FUN_00035f34，操作全局量 DAT_0010bf59，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b708
// 地址：0x3b708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b708(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,(char *)((int)&DAT_0010bf59 + 1));
  if (((iVar1 == 0) || (iVar1 = atoi(param_2), iVar1 == 1)) &&
     (*(void **)(param_1 + 0xfd0) != (void *)0x0)) {
    free(*(void **)(param_1 + 0xfd0));
    *(undefined4 *)(param_1 + 0xfd0) = 0;
    free(*(void **)(param_1 + 0xfd4));
    *(undefined4 *)(param_1 + 0xfd4) = 0;
    free(*(void **)(param_1 + 0xfd8));
    *(undefined4 *)(param_1 + 0xfd8) = 0;
    *(undefined4 *)(param_1 + 0xfcc) = 0;
    FUN_00035f34(*(undefined4 *)(param_1 + 0xfc8));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0xfc8) = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
