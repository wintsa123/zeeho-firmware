// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:…"，并访问全局量 LAB_00032cc4，根据条件分支处理。
// 名称：FUN_00032c52
// 地址：0x32c52
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00032c52(char *param_1,size_t param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = param_4 + -1;
  do {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 != 0xff) {
      uVar1 = snprintf(param_1,param_2,"%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:%02x:%02x:%02x"
                       ,(uint)*param_3,(uint)param_3[1],(uint)param_3[2],(uint)param_3[3],
                       (uint)param_3[4],(uint)param_3[5],(uint)*param_4,(uint)param_4[1],
                       (uint)param_4[2],(uint)param_4[3],(uint)param_4[4],(uint)param_4[5]);
      goto LAB_00032cc4;
    }
  } while (param_4 + 5 != pbVar2);
  uVar1 = snprintf(param_1,param_2,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*param_3,(uint)param_3[1],
                   (uint)param_3[2],(uint)param_3[3],(uint)param_3[4],(uint)param_3[5]);
LAB_00032cc4:
  if ((int)uVar1 < 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 <= uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
