// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、__isoc99_sscanf、FUN_00011d14，使用字符串 "%223s"，并访问全局量 DAT_00024c34，根据条件分支处理。
// 名称：FUN_00011de0
// 地址：0x11de0
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011de0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int local_118;
  int local_114;
  int local_110;
  char local_10c;
  undefined1 auStack_f8 [228];

  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    iVar2 = __isoc99_sscanf(param_2,&DAT_00024c34,&local_118);
    if (iVar2 == 1) {
      iVar2 = __isoc99_sscanf(pcVar1 + 1,"%223s",auStack_f8);
      if (iVar2 == 1) {
        if ((((local_118 == 0x73757043) && (local_114 == 0x6c6c615f)) && (local_110 == 0x6465776f))
           && (local_10c == '\0')) {
          FUN_00011d14(param_1 + 0xa8,auStack_f8);
        }
        else if (((local_118 == 0x736d654d) && (local_114 == 0x6c6c615f)) &&
                ((local_110 == 0x6465776f && (local_10c == '\0')))) {
          FUN_00011d14(param_1 + 0x148,auStack_f8);
        }
      }
    }
  }
  return 0;
}
