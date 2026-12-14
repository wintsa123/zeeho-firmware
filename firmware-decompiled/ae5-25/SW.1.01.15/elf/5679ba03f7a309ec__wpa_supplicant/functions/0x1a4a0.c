// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a4a0
// 地址：0x1a4a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001a4a0(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *param0;

  bVar1 = *(byte *)(param_2 + 0x40);
  bVar2 = *(byte *)(param_2 + 0x41);
  bVar3 = *(byte *)(param_2 + 0x42);
  bVar4 = *(byte *)(param_2 + 0x43);
  bVar5 = *(byte *)(param_2 + 0x44);
  bVar6 = *(byte *)(param_2 + 0x45);
  if ((bVar6 == 0 && (bVar5 == 0 && (bVar4 == 0 && ((bVar1 == 0 && bVar2 == 0) && bVar3 == 0)))) ||
     (param0 = malloc(0x14), param0 == (char *)0x0)) {
    param0 = (char *)0x0;
  }
  else {
    snprintf(param0,0x14,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)bVar1,(uint)bVar2,(uint)bVar3,
             (uint)bVar4,(uint)bVar5,(uint)bVar6);
    param0[0x13] = '\0';
  }
  return param0;
}
