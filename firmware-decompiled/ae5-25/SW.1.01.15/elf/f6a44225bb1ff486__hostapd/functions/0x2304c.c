// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021144、FUN_000338a0、mismatch、FUN_000229e0，使用字符串 "interface status ifindex %d mismatch (%d)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002304c
// 地址：0x2304c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002304c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  if ((param_2 != 5) ||
     (iVar1 = FUN_00021144(param_1,param_3 + 1,param_3,param_4,param_1,5,param_3), iVar1 == 0)) {
    return;
  }
  pcVar2 = (code *)0x0;
  if ((*(int *)(iVar1 + 0x51c) != 0) &&
     ((pcVar2 = *(code **)(*(int *)(iVar1 + 0x51c) + 0x40), pcVar2 != (code *)0x0 &&
      (*(int *)(iVar1 + 0x520) != 0)))) {
    pcVar2 = (code *)(*pcVar2)();
    if ((code *)*param_3 != pcVar2) {
      FUN_000338a0(*(undefined4 *)(iVar1 + 0x528),2,"interface status ifindex %d mismatch (%d)",
                   pcVar2,(code *)*param_3);
      return;
    }
  }
  FUN_000229e0(iVar1,5,param_3,pcVar2);
  return;
}
