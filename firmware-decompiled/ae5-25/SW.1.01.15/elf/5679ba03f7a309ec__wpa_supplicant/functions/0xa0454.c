// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000208cc、memcmp、FUN_000252ba、FUN_000204c8、PIN，使用字符串 "EAP-WSC: Unexpected identity"，并访问全局量 LAB_000a0472，根据条件分支处理。
// 名称：FUN_000a0454
// 地址：0xa0454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint * FUN_000a0454(int param_1)

{
  int iVar1;
  uint *__ptr;
  uint uVar2;
  int iVar3;
  void *__s1;
  int local_50;
  uint uStack_4c;
  int local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  __s1 = *(void **)(param_1 + 0xb0);
  iVar3 = *(int *)(param_1 + 0xb4);
  if (__s1 == (void *)0x0) {
LAB_000a0472:
    FUN_000208cc(3,"EAP-WSC: Unexpected identity",__s1,iVar3);
    return (uint *)0x0;
  }
  if (iVar3 == 0x1e) {
    iVar1 = memcmp(__s1,"WFA-SimpleConfig-Registrar-1-0",0x1e);
    uVar2 = 0;
    if (iVar1 != 0) goto LAB_000a0472;
  }
  else {
    if ((iVar3 != 0x1d) || (iVar1 = memcmp(__s1,"WFA-SimpleConfig-Enrollee-1-0",0x1d), iVar1 != 0))
    goto LAB_000a0472;
    uVar2 = 1;
  }
  __ptr = (uint *)FUN_000252ba(0x28);
  if (__ptr == (uint *)0x0) {
    return (uint *)0x0;
  }
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *__ptr = uVar2 ^ 1;
  __ptr[1] = uVar2;
  local_48 = 0;
  local_28 = 0;
  local_20 = 0;
  local_50 = *(int *)(*(int *)(param_1 + 0xe4) + 0x50);
  local_38 = 0;
  local_30 = 0;
  uStack_4c = uVar2;
  iStack_34 = iStack_44;
  iStack_2c = iStack_44;
  iStack_24 = iStack_44;
  iStack_1c = iStack_44;
  if (uVar2 == 0) {
    iVar3 = *(int *)(param_1 + 0xd8);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x40) == 0)) {
      FUN_000204c8(2,
                   "EAP-WSC: No AP PIN (password) configured for Enrollee functionality - allow for probing capabilities (M1)"
                  );
    }
    else {
      local_48 = *(int *)(iVar3 + 0x40);
      iStack_44 = *(int *)(iVar3 + 0x44);
    }
  }
  else if ((local_50 == 0) || (*(int *)(local_50 + 4) == 0)) {
    FUN_000204c8(3,"EAP-WSC: WPS Registrar not initialized");
    goto LAB_000a04e2;
  }
  local_3c = *(undefined4 *)(param_1 + 0x178);
  iStack_34 = param_1 + 0x181;
  if (*(int *)(param_1 + 0x17c) != 0) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0xe4) + 0x50) + 0x160) == '\0') {
      FUN_000204c8(2,&LAB_00137a30);
      local_30 = 1;
    }
    local_28 = FUN_0005a5a0(*(undefined4 *)(param_1 + 0x17c));
  }
  iStack_24 = *(int *)(*(int *)(param_1 + 0xe4) + 0x58);
  uVar2 = FUN_00073b84(&local_50);
  __ptr[8] = uVar2;
  if (uVar2 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x54);
    if ((int)uVar2 < 1) {
      uVar2 = 0x578;
    }
    __ptr[7] = uVar2;
    return __ptr;
  }
LAB_000a04e2:
  free(__ptr);
  return (uint *)0x0;
}
