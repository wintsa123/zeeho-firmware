// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007320a
// 地址：0x7320a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007320a(byte *param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = snprintf(param_2,param_3,
                   "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                   (uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],
                   (uint)param_1[4],(uint)param_1[5],(uint)param_1[6],(uint)param_1[7],
                   (uint)param_1[8],(uint)param_1[9],(uint)param_1[10],(uint)param_1[0xb],
                   (uint)param_1[0xc],(uint)param_1[0xd],(uint)param_1[0xe],(uint)param_1[0xf]);
  if ((int)uVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    if (uVar1 < param_3) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
