// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001c8f8、FUN_0001e05c、FUN_00083d90、FUN_00042fc2、FUN_00083b80，使用字符串 "Stop ongoing sched_scan to remove network fro…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000caed2
// 地址：0xcaed2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000caed2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_0001c8f8(*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0001e05c(param_1,iVar1);
    if (*(int *)(param_1 + 0xf8) == iVar1) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    if ((*(int *)(param_1 + 0xf4) == iVar1) || (*(int *)(param_1 + 0xf4) == 0)) {
      *(undefined4 *)(param_1 + 0x9b4) = 0;
      FUN_00083d90(*(undefined4 *)(param_1 + 0x1b8));
      if (*(int *)(param_1 + 0xf4) == iVar1) {
        FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),0);
        FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0,0);
        if (3 < *(uint *)(param_1 + 0x1c0)) {
          *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
        }
        FUN_000caca2(param_1,3);
      }
    }
    iVar3 = *(int *)(iVar1 + 0x238);
    iVar1 = FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),param_2);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x1cc) == 0) {
          return 0;
        }
        FUN_000204c8(2,"Stop ongoing sched_scan to remove network from filters");
        FUN_000d58fc(param_1);
        FUN_000d5814(param_1,0,0);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}
