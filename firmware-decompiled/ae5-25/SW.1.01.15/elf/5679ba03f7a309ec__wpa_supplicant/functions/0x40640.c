// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_00020a34、driver、FUN_000208a8、FUN_00020888，使用字符串 "WPA: Not reinstalling already in-use GTK to t…"，并访问全局量 LAB_00040694，根据条件分支处理。
// 名称：FUN_00040640
// 地址：0x40640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00040640(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *__s2;
  size_t sVar4;
  code *pcVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  __s2 = param_2 + 4;
  sVar4 = param_2[0xc];
  if (((*(size_t *)(param_1 + 0x300) == sVar4) &&
      (iVar1 = memcmp((void *)(param_1 + 0x2e0),__s2,sVar4), iVar1 == 0)) ||
     ((sVar4 == *(size_t *)(param_1 + 0x324) &&
      (iVar1 = memcmp((void *)(param_1 + 0x304),__s2,sVar4), iVar1 == 0)))) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                 "WPA: Not reinstalling already in-use GTK to the driver (keyidx=%d tx=%d len=%d)",
                 param_2[3],param_2[1],sVar4);
LAB_00040694:
    uVar2 = 0;
  }
  else {
    FUN_000208a8(2,"WPA: Group Key",__s2,sVar4);
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                 "WPA: Installing GTK to the driver (keyidx=%d tx=%d len=%d)",param_2[3],param_2[1],
                 param_2[0xc]);
    FUN_00020888(2,"WPA: RSC",param_3,param_2[2]);
    if (*(int *)(param_1 + 0x47c) == 8) {
      local_48 = *__s2;
      uStack_44 = param_2[5];
      uStack_40 = param_2[6];
      uStack_3c = param_2[7];
      local_38 = param_2[10];
      uStack_34 = param_2[0xb];
      uStack_30 = param_2[8];
      uStack_2c = param_2[9];
      puVar3 = &local_48;
    }
    else {
      puVar3 = __s2;
    }
    pcVar5 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[6];
    uVar2 = **(undefined4 **)(param_1 + 0x3e4);
    if (*(int *)(param_1 + 0x478) == 1) {
      iVar1 = (*pcVar5)(uVar2,*param_2,0,param_2[3],1,param_3,param_2[2],puVar3,param_2[0xc],0x1e);
      if (-1 < iVar1) {
LAB_00040780:
        FUN_000202ce(&local_48,0x20);
        sVar4 = param_2[0xc];
        *(size_t *)(param_1 + 0x300) = sVar4;
        memcpy((void *)(param_1 + 0x2e0),__s2,sVar4);
        goto LAB_00040694;
      }
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                   "WPA: Failed to set GTK to the driver (Group only)");
    }
    else {
      iVar1 = (*pcVar5)(uVar2,*param_2,&DAT_000f17bc,param_2[3],param_2[1],param_3,param_2[2],puVar3
                        ,param_2[0xc],0x14);
      if (-1 < iVar1) goto LAB_00040780;
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                   "WPA: Failed to set GTK to the driver (alg=%d keylen=%d keyidx=%d)",*param_2,
                   param_2[0xc],param_2[3]);
    }
    FUN_000202ce(&local_48,0x20);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
