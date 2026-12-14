// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008549c、FUN_000204c8、key、FUN_000252ba、FUN_00085478，使用字符串 "EAP-GPSK: No key (password) configured"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ec0a
// 地址：0x6ec0a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006ec0a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_0008549c(param_1,&local_1c);
  if (iVar1 == 0) {
    FUN_000204c8(3,"EAP-GPSK: No key (password) configured");
  }
  else {
    puVar2 = (undefined4 *)FUN_000252ba(0x1b4);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar2 = 0;
    iVar3 = FUN_00085478(param_1,&local_20);
    if (iVar3 != 0) {
      iVar3 = FUN_00025314(iVar3,local_20);
      puVar2[100] = iVar3;
      if (iVar3 == 0) {
        FUN_0006ebd0(param_1,puVar2);
        return (undefined4 *)0x0;
      }
      puVar2[0x65] = local_20;
    }
    pcVar4 = (char *)FUN_000855a8(param_1);
    if ((pcVar4 != (char *)0x0) && (pcVar4 = strstr(pcVar4,"cipher="), pcVar4 != (char *)0x0)) {
      uVar5 = atoi(pcVar4 + 7);
      *(short *)(puVar2 + 0x6c) = (short)uVar5;
      FUN_000204c8(2,"EAP-GPSK: Forced cipher %u",uVar5 & 0xffff);
    }
    iVar1 = FUN_00025314(iVar1,local_1c);
    puVar2[0x6a] = iVar1;
    if (iVar1 != 0) {
      puVar2[0x6b] = local_1c;
      return puVar2;
    }
    FUN_0006ebd0(param_1,puVar2);
  }
  return (undefined4 *)0x0;
}
