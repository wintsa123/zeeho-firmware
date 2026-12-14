// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、malloc、memcpy、FUN_000204c8，使用字符串 "DPP: URI(information): %s"，并访问全局量 LAB_0002c18c，根据条件分支处理。
// 名称：FUN_0002c184
// 地址：0x2c184
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c184(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  void *__dest;
  uint uVar4;
  byte *pbVar5;

  if (param_2 == (char *)0x0) {
LAB_0002c18c:
    uVar1 = 0;
  }
  else {
    pcVar2 = strchr(param_2,0x3b);
    if (pcVar2 == (char *)0x0) {
      sVar3 = strlen(param_2);
      pcVar2 = param_2 + sVar3;
    }
    sVar3 = (int)pcVar2 - (int)param_2;
    __dest = malloc(sVar3 + 1);
    *(void **)(param_1 + 0x20) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,sVar3);
      *(undefined1 *)((int)__dest + sVar3) = 0;
      FUN_000204c8(2,"DPP: URI(information): %s",__dest,0,param_4);
      pbVar5 = (byte *)(*(int *)(param_1 + 0x20) + -1);
      do {
        pbVar5 = pbVar5 + 1;
        uVar4 = (uint)*pbVar5;
        if (uVar4 == 0) goto LAB_0002c18c;
      } while ((uVar4 - 0x20 < 0x5f) && (uVar4 != 0x3b));
      FUN_000204c8(2,"DPP: Invalid URI information payload");
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
