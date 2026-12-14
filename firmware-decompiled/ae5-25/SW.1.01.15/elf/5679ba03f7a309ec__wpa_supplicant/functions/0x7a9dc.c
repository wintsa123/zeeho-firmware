// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、free、FUN_00025314，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007a9dc
// 地址：0x7a9dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a9dc(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 != (void *)0x0) {
    memcpy((void *)(param_1 + 0xc4),param_2,param_3);
    *(size_t *)(param_1 + 0xe4) = param_3;
  }
  free(*(void **)(param_1 + 0xe8));
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00025314(param_4,param_5);
    *(int *)(param_1 + 0xe8) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0xec) = param_5;
    }
  }
  return uVar2;
}
