// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00024f92、FUN_000cf320、FUN_000d1bfc、FUN_000204c8，使用字符串 "Fast associate: Old scan results"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d216c
// 地址：0xd216c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d216c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_20 [8];
  int local_18;
  int local_14;

  *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) & 0x7f;
  if (*(int *)(param_1 + 0x198) != 0) {
    FUN_00024f92(auStack_20);
    iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 0x170);
    FUN_000cf320(auStack_20,param_1 + 0x1a0,&local_18);
    if ((local_18 <= iVar2) && ((iVar2 != local_18 || (local_14 < 1)))) {
      uVar1 = FUN_000d1bfc(param_1,0,1);
      return uVar1;
    }
    FUN_000204c8(2,"Fast associate: Old scan results");
  }
  return 0xffffffff;
}
