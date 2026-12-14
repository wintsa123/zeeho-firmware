// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c3c38、FUN_00021edc、FUN_00020e90、FUN_00020f7a、FUN_00021528，使用字符串 "No supported operating classes IE to add"，并访问全局量 LAB_000217b8，根据条件分支处理。
// 名称：FUN_00021768
// 地址：0x21768
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00021768(undefined4 param_1,undefined4 param_2,int param_3,void *param_4,uint param_5)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined1 local_2b;
  undefined1 uStack_2a;
  undefined1 auStack_29 [5];

  if (param_3 == 0) {
LAB_000217b8:
    iVar7 = FUN_000c3c38(*(undefined4 *)(param_3 + 0x50),0,0,&local_2b,&uStack_2a);
    if (iVar7 == 5) {
      return 0;
    }
  }
  else {
    iVar7 = *(int *)(param_3 + 0x84);
    if (iVar7 == 0) {
      iVar7 = *(int *)(param_3 + 0x88);
    }
    iVar7 = FUN_00021edc(*(undefined4 *)(param_3 + 0x50),param_3 + 0x8c,iVar7,&local_2b,&uStack_2a,
                         auStack_29);
    if (iVar7 < 0) goto LAB_000217b8;
  }
  iVar7 = FUN_00020e90(DAT_00171970 + 3);
  if (iVar7 == 0) {
    return 0;
  }
  puVar2 = (undefined1 *)FUN_00020f7a(iVar7,1);
  bVar9 = 0;
  *puVar2 = 0x3b;
  puVar2 = (undefined1 *)FUN_00020f7a(iVar7,1);
  puVar3 = (undefined1 *)FUN_00020f7a(iVar7,1);
  *puVar3 = local_2b;
  while (cVar1 = (&DAT_00149fd0)[(uint)bVar9 * 0x10], cVar1 != '\0') {
    iVar5 = FUN_00021528(param_1,param_2);
    if (iVar5 != 0) {
      pcVar6 = (char *)FUN_00020f7a(iVar7,1);
      *pcVar6 = cVar1;
    }
    bVar9 = bVar9 + 1;
  }
  uVar8 = *(int *)(iVar7 + 4) - 2;
  *puVar2 = (char)uVar8;
  if ((uVar8 & 0xff) < 2) {
    pcVar6 = "No supported operating classes IE to add";
    uVar4 = 2;
  }
  else {
    if (*(uint *)(iVar7 + 4) <= param_5) {
      memcpy(param_4,*(void **)(iVar7 + 8),*(uint *)(iVar7 + 4));
      uVar4 = *(undefined4 *)(iVar7 + 4);
      FUN_00020888(2,"Added supported operating classes IE",*(undefined4 *)(iVar7 + 8),uVar4);
      goto LAB_00021818;
    }
    pcVar6 = "Supported operating classes IE exceeds maximum buffer length";
    uVar4 = 5;
  }
  FUN_000204c8(uVar4,pcVar6);
  uVar4 = 0;
LAB_00021818:
  FUN_00020f40(iVar7);
  return uVar4;
}
