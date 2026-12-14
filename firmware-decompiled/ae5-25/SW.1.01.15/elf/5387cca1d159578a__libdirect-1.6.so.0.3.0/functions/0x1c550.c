// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 close、FUN_0001bf60、__isoc99_sscanf、FUN_0001c2cc、direct_snprintf，使用字符串 "%3d%[ ]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c550
// 地址：0x1c550
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001c550(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [512];

  if (0 < *(int *)(param_1 + 8)) {
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    do {
      iVar1 = FUN_0001bf60(param_1 + 0x28,auStack_220,0x200);
      if (iVar1 < 1) break;
      iVar1 = __isoc99_sscanf(auStack_220,"%3d%[ ]",auStack_224,auStack_220);
    } while (iVar1 != 2);
  }
  iVar1 = FUN_0001c2cc(param_1,auStack_220);
  if (iVar1 != 0) {
    return iVar1;
  }
  direct_snprintf(auStack_220,0x200,"REST %d",param_2);
  iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
  if (iVar1 == 0x15e) {
    direct_snprintf(auStack_220,0x200,"RETR %s",*(undefined4 *)(param_1 + 0x44));
    iVar1 = FUN_0001c028(param_1,auStack_220,0x200);
    if ((iVar1 == 0x7d) || (iVar1 == 0x96)) {
      *(undefined4 *)(param_1 + 0x14) = param_2;
      return 0;
    }
  }
  close(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return 0x192fa3a9;
}
