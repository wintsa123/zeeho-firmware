// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00024f92、FUN_0001e480、FUN_0001e3e8、FUN_0001e5ee，使用字符串 "wpa_bss_flush_by_age"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e97c
// 地址：0x1e97c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e97c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_20;
  int iStack_1c;

  if (param_1 + 0x178 != *(int *)(param_1 + 0x178)) {
    local_20 = param_1;
    iStack_1c = param_2;
    FUN_00024f92(&local_20);
    local_20 = local_20 - param_2;
    piVar2 = *(int **)(param_1 + 0x178);
    piVar3 = (int *)**(int **)(param_1 + 0x178);
    while ((int *)(param_1 + 0x178) != piVar2) {
      iVar1 = FUN_0001e480(param_1,piVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_0001e3e8(piVar2 + 0x1c,&local_20);
        if (iVar1 == 0) {
          return;
        }
        FUN_0001e5ee(param_1,piVar2,"wpa_bss_flush_by_age");
      }
      piVar2 = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
