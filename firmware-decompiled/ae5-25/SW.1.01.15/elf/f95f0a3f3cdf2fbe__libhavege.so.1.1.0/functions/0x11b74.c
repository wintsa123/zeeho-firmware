// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、__isoc99_sscanf、strtol，操作全局量 DAT_00024c34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011b74
// 地址：0x11b74
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011b74(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_60;
  int local_5c;
  short local_58;
  char acStack_40 [36];

  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    iVar2 = __isoc99_sscanf(param_2,&DAT_00024c34,&local_60);
    if (iVar2 == 1) {
      iVar2 = __isoc99_sscanf(pcVar1 + 1,&DAT_00024c34,acStack_40);
      if ((((iVar2 == 1) && (local_60 == 0x636f7270)) && (local_5c == 0x6f737365)) &&
         (local_58 == 0x72)) {
        uVar3 = strtol(acStack_40,(char **)0x0,10);
        uVar4 = uVar3 >> 5;
        if (uVar3 < 0x100) {
          if (*(int *)(param_1 + 0x118) < (int)uVar4) {
            *(uint *)(param_1 + 0x118) = uVar4;
          }
          param_1 = param_1 + uVar4 * 4;
          *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | 1 << (uVar3 & 0x1f);
        }
      }
    }
  }
  return 0;
}
