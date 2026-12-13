// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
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
