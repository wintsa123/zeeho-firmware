// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000c7e20、FUN_000c8524、FUN_000202fa，根据条件分支处理，返回处理结果。
// 名称：FUN_000c8534
// 地址：0xc8534
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8534(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t __size;
  int iVar3;

  __size = param_4 * 6 + 1;
  iVar3 = param_4;
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000c7e20(pvVar1,__size,param_3,param_4,iVar3);
    FUN_000c8524(param_1,param_2,pvVar1);
    FUN_000202fa(pvVar1,__size);
    uVar2 = 0;
  }
  return uVar2;
}
