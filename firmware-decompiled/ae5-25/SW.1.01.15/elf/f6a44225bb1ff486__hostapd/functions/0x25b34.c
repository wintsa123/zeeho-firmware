// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032538、FUN_00033dac、free、FUN_0003a9f0、FUN_0003ba3e，操作全局量 LAB_000241aa_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025b34
// 地址：0x25b34
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025b34(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x5c);
  FUN_00032538(&LAB_000241aa_1,param_1,param_2);
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    FUN_00033dac(**(undefined4 **)(param_2 + 0x60));
    free(*(void **)(param_2 + 0x60));
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0xec);
  *(undefined4 *)(param_2 + 0x5c) = 0;
  FUN_0003a9f0(uVar1);
  FUN_0003ba3e(iVar2 + 0x100);
  FUN_000394ac(iVar2);
  return;
}
