// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x VLAN_ID=%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f2c0
// 地址：0x3f2c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003f2c0(byte *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (byte *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      uVar1 = snprintf((char *)(param_3 + iVar2),param_4 - iVar2,
                       "%02x:%02x:%02x:%02x:%02x:%02x VLAN_ID=%d\n",(uint)*param_1,(uint)param_1[1],
                       (uint)param_1[2],(uint)param_1[3],(uint)param_1[4],(uint)param_1[5],
                       *(undefined4 *)(param_1 + 0xc));
      if ((int)uVar1 < 0) {
        return iVar2;
      }
      param_1 = param_1 + 0x90;
      if ((uint)(param_4 - iVar2) <= uVar1) {
        return iVar2;
      }
      iVar2 = iVar2 + uVar1;
    }
  }
  return iVar2;
}
