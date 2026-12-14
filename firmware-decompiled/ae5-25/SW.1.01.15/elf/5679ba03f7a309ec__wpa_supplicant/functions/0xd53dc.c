// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34，使用字符串 "stopping sched_scan failed!"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d53dc
// 地址：0xd53dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d53dc(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1a4);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128)), iVar1 != 0))
  {
    FUN_00020a34(param_1,2,"stopping sched_scan failed!");
    return 0xffffffff;
  }
  return 0;
}
