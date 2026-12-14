// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000c5784、FUN_000208cc、memcmp、FUN_000204c8，使用字符串 "EAP-GTC: Request message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006a654
// 地址：0x6a654
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006a654(undefined4 param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  void *__src;
  char *pcVar5;
  void *__dest;
  undefined1 *puVar6;
  undefined4 uVar7;
  size_t sVar8;
  size_t local_34;
  size_t local_30;
  uint local_2c [2];

  pvVar2 = (void *)FUN_000c5680(0,6,param_4,local_2c);
  if (pvVar2 == (void *)0x0) {
    *param_3 = 1;
    return 0;
  }
  uVar3 = FUN_000c5784(param_4);
  FUN_000208cc(1,"EAP-GTC: Request message",pvVar2,local_2c[0]);
  if ((*param_2 != 0) &&
     ((local_2c[0] < 10 || (iVar4 = memcmp(pvVar2,"CHALLENGE=",10), iVar4 != 0)))) {
    FUN_000204c8(2,"EAP-GTC: Challenge did not start with expected prefix");
    iVar4 = FUN_000c5700(0,6,0,2,uVar3);
    return iVar4;
  }
  __src = (void *)FUN_0008556a(param_1,&local_34);
  if (__src == (void *)0x0) {
    __src = (void *)FUN_0008549c(param_1,&local_34);
    if (__src == (void *)0x0) {
      FUN_000204c8(3,"EAP-GTC: Password not configured");
      FUN_0008471c(param_1,pvVar2,local_2c[0]);
      *param_3 = 1;
      return 0;
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  sVar8 = local_34;
  iVar4 = *param_2;
  *param_3 = 0;
  param_3[0xc] = 0;
  if (iVar4 == 0) {
    uVar7 = 4;
  }
  else {
    uVar7 = 3;
  }
  *(undefined4 *)(param_3 + 4) = uVar7;
  *(undefined4 *)(param_3 + 8) = 1;
  pvVar2 = (void *)FUN_00085478(param_1,&local_30);
  if (pvVar2 != (void *)0x0) {
    if (*param_2 != 0) {
      sVar8 = sVar8 + local_30 + 10;
    }
    iVar4 = FUN_000c5700(0,6,sVar8,2,uVar3);
    if (iVar4 != 0) {
      if (*param_2 != 0) {
        pcVar5 = (char *)FUN_00020f7a(iVar4,9);
        builtin_strncpy(pcVar5,"RESPONSE=",9);
        __dest = (void *)FUN_00020f7a(iVar4,local_30);
        memcpy(__dest,pvVar2,local_30);
        puVar6 = (undefined1 *)FUN_00020f7a(iVar4,1);
        *puVar6 = 0;
      }
      pvVar2 = (void *)FUN_00020f7a(iVar4,local_34);
      memcpy(pvVar2,__src,local_34);
      FUN_000208e8(1,"EAP-GTC: Response",*(int *)(iVar4 + 8) + 5,sVar8);
      if (bVar1) {
        FUN_000204c8(2,"EAP-GTC: Forgetting used password");
        FUN_00085580(param_1);
        return iVar4;
      }
      return iVar4;
    }
  }
  return 0;
}
