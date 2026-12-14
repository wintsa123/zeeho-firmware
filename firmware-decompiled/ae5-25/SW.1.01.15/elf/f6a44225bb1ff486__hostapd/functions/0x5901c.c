// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070754、FUN_000337a0、memset、FUN_000337d8、FUN_00059ef0，使用字符串 "EXPORTER_EAP_TLS_Key_Material"，并访问全局量 DAT_000a705c，根据条件分支处理。
// 名称：FUN_0005901c
// 地址：0x5901c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005901c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 local_9c [4];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;

  local_9c[0] = 0x19;
  if (*(int *)(param_2 + 0x34) == 10) {
    if (*(int *)(param_2 + 0x58) == 0) {
      bVar1 = *(int *)(param_2 + 0x30) != 0;
      if (bVar1) {
        pcVar4 = "EXPORTER_EAP_TLS_Key_Material";
        puVar5 = local_9c;
      }
      else {
        pcVar4 = "client EAP encryption";
        puVar5 = (undefined1 *)0x0;
      }
      puVar3 = (undefined4 *)FUN_00070754(param_1,param_2,pcVar4,puVar5,bVar1,0x80);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_000337a0(2,"EAP-PEAP: Failed to derive key");
        return (undefined4 *)0x0;
      }
      memset(puVar3 + 0x10,0,0x40);
      *param_3 = 0x40;
      FUN_000337d8(2,"EAP-PEAP: Derived key",puVar3,0x40);
      return puVar3;
    }
    iVar2 = FUN_00059ef0(*(undefined4 *)(param_2 + 0x38),param_2 + 0x80,0x28,
                         "Session Key Generating Function",&DAT_000a705c,1,&local_98,0x80);
    if (-1 < iVar2) {
      FUN_0003380c(2,"EAP-PEAP: CSK",&local_98,0x80);
      puVar3 = malloc(0x40);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_000337a0(2,"EAP-PEAP: Failed to derive key");
      }
      else {
        *puVar3 = local_98;
        puVar3[1] = uStack_94;
        puVar3[2] = uStack_90;
        puVar3[3] = uStack_8c;
        puVar3[4] = local_88;
        puVar3[5] = uStack_84;
        puVar3[6] = uStack_80;
        puVar3[7] = uStack_7c;
        puVar3[8] = local_78;
        puVar3[9] = uStack_74;
        puVar3[10] = uStack_70;
        puVar3[0xb] = uStack_6c;
        puVar3[0xc] = local_68;
        puVar3[0xd] = uStack_64;
        puVar3[0xe] = uStack_60;
        puVar3[0xf] = uStack_5c;
        *param_3 = 0x40;
        FUN_000337d8(2,"EAP-PEAP: Derived key",puVar3);
      }
      FUN_00033606(&local_98,0x80);
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}
