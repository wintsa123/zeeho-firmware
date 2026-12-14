// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001f814、FUN_00061734、snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b7b34
// 地址：0xb7b34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b7b34(int *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 auStack_18 [12];

  if ((((*(int *)(*param_1 + 0x60) == 0) || (param_1[0x3d] == 0)) ||
      (*(int *)(param_1[0x3d] + 0x230) != 3)) ||
     ((iVar2 = FUN_0001f814(param_2,auStack_18), iVar2 != 0 ||
      (pbVar3 = (byte *)FUN_00061734(param_1[0x2d4],auStack_18), pbVar3 == (byte *)0x0)))) {
    uVar1 = 0xffffffff;
  }
  else {
    snprintf(param_3,0x1000,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*pbVar3,(uint)pbVar3[1],
             (uint)pbVar3[2],(uint)pbVar3[3],(uint)pbVar3[4],(uint)pbVar3[5]);
    uVar1 = 0x11;
  }
  return uVar1;
}
