// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de5dc、FUN_000dc8d2、FUN_000204c8、strerror、d，使用字符串 "nl80211: Leave IBSS request sent successfully"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e2f3e
// 地址：0xe2f3e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e2f3e(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  uVar1 = FUN_000de5dc(param_1,0,0x2c);
  iVar2 = FUN_000dc8d2(param_1,uVar1,*(undefined4 *)(param_1 + 0x31c));
  if (iVar2 == 0) {
    FUN_000204c8(2,"nl80211: Leave IBSS request sent successfully");
  }
  else {
    pcVar3 = strerror(-iVar2);
    FUN_000204c8(2,"nl80211: Leave IBSS failed: ret=%d (%s)",iVar2,pcVar3);
  }
  if ((param_2 != 0) && (iVar4 = FUN_000e2f38(*(undefined4 *)(param_1 + 0x31c),2), iVar4 != 0)) {
    FUN_000204c8(3,"nl80211: Failed to set interface into station mode");
  }
  return iVar2;
}
