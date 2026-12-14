// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strchr、strlen、FUN_0001f8f2、memcpy，使用字符串 "Too many roaming_consortiums OIs"，并访问全局量 LAB_0001ab68，根据条件分支处理。
// 名称：FUN_0001aada
// 地址：0x1aada
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001aada(int param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_2cc [36];
  undefined1 auStack_23c [544];

  memset(auStack_23c,0,0x21c);
  memset(local_2cc,0,0x90);
  iVar4 = 0;
  while( true ) {
    pcVar1 = strchr(param_2,0x2c);
    if (pcVar1 == (char *)0x0) {
      uVar2 = strlen(param_2);
      if (uVar2 == 0) goto LAB_0001ab68;
    }
    else {
      uVar2 = (int)pcVar1 - (int)param_2;
      if (uVar2 == 0) break;
    }
    if (((int)(uVar2 << 0x1f) < 0) || (0x1f < uVar2)) break;
    iVar3 = FUN_0001f8f2(param_2,auStack_23c + iVar4 * 0xf,uVar2 >> 1);
    if (iVar3 < 0) break;
    local_2cc[iVar4] = uVar2 >> 1;
    iVar4 = iVar4 + 1;
    if (pcVar1 == (char *)0x0) {
LAB_0001ab68:
      memcpy((void *)(param_1 + 0x84),auStack_23c,0x21c);
      memcpy((void *)(param_1 + 0x2a0),local_2cc,0x90);
      *(int *)(param_1 + 0x330) = iVar4;
      return 0;
    }
    if (iVar4 == 0x24) {
      FUN_000204c8(3,"Too many roaming_consortiums OIs");
      return 0xffffffff;
    }
    param_2 = pcVar1 + 1;
  }
  FUN_000204c8(3,"Invalid roaming_consortiums entry: %s",param_2);
  return 0xffffffff;
}
