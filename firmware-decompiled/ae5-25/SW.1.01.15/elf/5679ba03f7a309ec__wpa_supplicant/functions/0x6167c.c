// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00059fdc、memcmp，操作全局量 LAB_000616ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006167c
// 地址：0x6167c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006167c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_18c [76];
  void *local_140;

  memset(auStack_18c,0,0x17c);
  iVar1 = FUN_00059fdc(param_2,auStack_18c);
  if (((iVar1 == 0) && (local_140 != (void *)0x0)) &&
     (iVar1 = memcmp(local_140,(void *)(*(int *)*param_1 + 0x84c),6), iVar1 != 0)) {
    for (piVar3 = (int *)param_1[2]; uVar2 = 0, piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = memcmp(local_140,(void *)((int)piVar3 + 10),6);
      if (iVar1 == 0) goto LAB_000616ce;
    }
  }
  else {
LAB_000616ce:
    uVar2 = 1;
  }
  return uVar2;
}
