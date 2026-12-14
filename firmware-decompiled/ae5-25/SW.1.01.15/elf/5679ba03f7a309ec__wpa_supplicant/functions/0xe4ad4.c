// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 builtin_strncpy、FUN_000208cc、memcpy、snprintf、FUN_000252c2，使用字符串 "PNOSETUP S120"，并访问全局量 DAT_001727dc，根据条件分支处理。
// 名称：FUN_000e4ad4
// 地址：0xe4ad4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e4ad4(undefined4 *param_1,int param_2)

{
  void *__src;
  size_t __n;
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *local_28c;
  int iStack_288;
  int local_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  char **local_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  char local_260 [572];

  piVar4 = (int *)*param_1;
  iVar1 = 0xd;
  uVar2 = 0;
  builtin_strncpy(local_260,"PNOSETUP S120",0xd);
  iVar3 = param_2;
  do {
    if ((*(uint *)(param_2 + 0x80) <= uVar2) || (0x20a < iVar1)) break;
    FUN_000208cc(2,"For PNO Scan",*(undefined4 *)(param_2 + uVar2 * 8),*(undefined4 *)(iVar3 + 4));
    __n = *(size_t *)(iVar3 + 4);
    local_260[iVar1] = 'S';
    __src = *(void **)(param_2 + uVar2 * 8);
    uVar2 = uVar2 + 1;
    local_260[iVar1 + 1] = (char)__n;
    memcpy(local_260 + iVar1 + 2,__src,__n);
    iVar3 = iVar3 + 8;
    iVar1 = iVar1 + 2 + __n;
  } while (uVar2 != 0x10);
  local_260[iVar1] = 'T';
  snprintf(local_260 + iVar1 + 1,3,"%x",0x1e);
  local_260[iVar1 + 3] = 'R';
  snprintf(local_260 + iVar1 + 4,2,"%x",4);
  local_260[iVar1 + 5] = 'M';
  snprintf(local_260 + iVar1 + 6,2,"%x",3);
  local_284 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_278 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_280 = 0;
  local_28c = (char *)0x0;
  local_270 = (char **)0x0;
  local_268 = 0;
  iStack_288 = 0;
  uStack_27c = local_284;
  uStack_26c = local_284;
  uStack_264 = local_284;
  FUN_000252c2(&local_280,param_1 + 6,0x10);
  local_28c = local_260;
  iStack_288 = iVar1 + 8;
  local_284 = iVar1 + 8;
  local_270 = &local_28c;
  iVar3 = ioctl(*(int *)(*piVar4 + 0x30),0x89f1,&local_280);
  if (iVar3 < 0) {
    FUN_000204c8(5,"ioctl[SIOCSIWPRIV] (pnosetup): %d",iVar3);
    FUN_000e4a1c(piVar4 + 0x10);
  }
  else {
    DAT_001727dc = 0;
    iVar3 = FUN_000e4a40(param_1,"PNOFORCE 1");
  }
  return iVar3;
}
