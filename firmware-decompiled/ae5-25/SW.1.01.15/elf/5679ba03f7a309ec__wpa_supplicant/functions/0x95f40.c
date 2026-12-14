// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001f814、strchr、FUN_0001f8f2、__isoc99_sscanf、FUN_000a8aec，使用字符串 "%d %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095f40
// 地址：0x95f40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00095f40(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [64];

  local_78 = 0;
  local_74 = 0;
  iVar1 = FUN_0001f814(param_2,auStack_70);
  if ((iVar1 == 0) && (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    iVar1 = FUN_0001f8f2(pcVar2 + 1,auStack_68,0x10);
    if ((-1 < iVar1) && (pcVar2 = strchr(pcVar2 + 1,0x20), pcVar2 != (char *)0x0)) {
      pcVar2 = pcVar2 + 1;
      pcVar3 = strchr(pcVar2,0x20);
      if ((((pcVar3 != (char *)0x0) &&
           (iVar1 = ((int)pcVar3 - (int)pcVar2) / 2, iVar1 - 0x20U < 0x21)) &&
          (iVar4 = FUN_0001f8f2(pcVar2,auStack_58,iVar1), -1 < iVar4)) &&
         (iVar4 = __isoc99_sscanf(pcVar3 + 1,"%d %d",&local_74,&local_78), iVar4 == 2)) {
        uVar5 = FUN_000a8aec(*(undefined4 *)(param_1 + 0x54c),auStack_70,auStack_58,iVar1,auStack_68
                             ,local_74,local_78);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}
