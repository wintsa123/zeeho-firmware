// 功能：功能未能确认；可见对 kstrtouint、__msecs_to_jiffies 的调用。
// 名称：bql_set_hold_time
// 地址：0xc063b204
// 组件：Linux
// 反编译器：Ghidra 12.2

int bql_set_hold_time(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  iVar1 = kstrtouint(param_3,10,auStack_14);
  if (-1 < iVar1) {
    uVar2 = __msecs_to_jiffies(auStack_14[0]);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    iVar1 = param_4;
  }
  return iVar1;
}
