// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、d、FUN_000204c8，使用字符串 "%d(%d)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000da7ac
// 地址：0xda7ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000da7ac(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int param3;
  int iVar3;
  char *param0;
  undefined4 *puVar4;
  char local_e8 [200];
  undefined1 auStack_20 [16];

  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x3b0); iVar3 = iVar3 + 1) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x3ac) + iVar3 * 8);
    if (((*(int *)(*(int *)(param_1 + 0x3ac) + iVar3 * 8) == param_2) || (param_2 == -1)) &&
       ((puVar4[1] == param_3 || (param_3 == -1)))) {
      *puVar4 = 0;
      puVar4[1] = 0;
      break;
    }
  }
  param0 = local_e8;
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x3b0); iVar3 = iVar3 + 1) {
    param3 = *(int *)(*(int *)(param_1 + 0x3ac) + iVar3 * 8);
    if (param3 != 0) {
      puVar1 = (undefined1 *)
               snprintf(param0,(size_t)(auStack_20 + -(int)param0)," %d(%d)",param3,
                        *(int *)(*(int *)(param_1 + 0x3ac) + iVar3 * 8 + 4));
      if (((int)puVar1 < 0) || (auStack_20 + -(int)param0 <= puVar1)) break;
      param0 = param0 + (int)puVar1;
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x3b0);
  *param0 = '\0';
  FUN_000204c8(2,"nl80211: if_indices[%d]:%s",uVar2,local_e8);
  return;
}
