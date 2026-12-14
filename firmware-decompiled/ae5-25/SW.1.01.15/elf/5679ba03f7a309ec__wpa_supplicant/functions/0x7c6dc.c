// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c35e、FUN_000252ba、memcpy、FUN_0007c37c、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c6dc
// 地址：0x7c6dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c6dc(undefined4 param_1,int param_2,void *param_3,size_t param_4,undefined1 param_5,
            int param_6,int param_7,int param_8,undefined4 param_9,void *param_10,size_t param_11,
            undefined1 param_12,undefined1 param_13,undefined4 param_14)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  size_t __n;
  size_t __n_00;
  size_t local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 auStack_3c [24];

  piVar1 = (int *)(param_6 + 0x14);
  if (param_7 == 0) {
    piVar1 = (int *)(param_6 + 0x18);
  }
  iVar3 = *piVar1;
  puVar2 = (undefined4 *)FUN_0007c35e();
  if (((((param_2 != 0) && (param_3 != (void *)0x0)) && (iVar3 != 0)) &&
      ((param_8 != 0 && (param_10 != (void *)0x0)))) && (puVar2 != (undefined4 *)0x0)) {
    local_48 = param_4 + 4;
    local_40 = (undefined1 *)FUN_000252ba();
    if (local_40 != (undefined1 *)0x0) {
      *local_40 = param_5;
      memcpy(local_40 + 4,param_3,param_4);
      iVar3 = FUN_0007c37c(*puVar2,iVar3,*(undefined4 *)(param_6 + 0x28),1,&local_40,&local_48,
                           auStack_3c);
      puVar4 = local_40;
      if (-1 < iVar3) {
        free(local_40);
        __n_00 = *(size_t *)(param_2 + 4);
        __n = puVar2[2];
        local_4c = param_11 + __n_00 + __n;
        local_44 = malloc(local_4c);
        if (local_44 == (undefined1 *)0x0) {
          return 0xffffffff;
        }
        puVar4 = local_44 + __n_00;
        memcpy(local_44,*(void **)(param_2 + 8),__n_00);
        memcpy(puVar4,param_10,param_11);
        memcpy(puVar4 + param_11,auStack_3c,__n);
        iVar3 = FUN_0007c37c(*puVar2,param_8,param_9,1,&param_12,&param_13,auStack_3c);
        if ((-1 < iVar3) &&
           (iVar3 = FUN_0007c37c(*puVar2,auStack_3c,puVar2[2],1,&local_44,&local_4c,param_14),
           -1 < iVar3)) {
          free(local_44);
          return 0;
        }
        puVar4 = local_44;
      }
      free(puVar4);
    }
  }
  return 0xffffffff;
}
