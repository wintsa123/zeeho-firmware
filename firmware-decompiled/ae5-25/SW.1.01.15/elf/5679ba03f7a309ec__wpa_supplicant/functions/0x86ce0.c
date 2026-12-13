// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00086ce0
// 地址：0x86ce0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00086ce0(int param_1,char *param_2,size_t param_3)

{
  char *param3;
  char *param4;
  char *param5;
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xa74) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 0xa74) + 0x28) + 8);
    if (*(int *)(iVar2 + 0x178) != 0) {
      param3 = (char *)FUN_00045b44(*(undefined4 *)(iVar2 + 0x1cc));
      param4 = (char *)FUN_00045b44(*(undefined4 *)(iVar2 + 0x1a4));
      param5 = (char *)FUN_00045c04(*(undefined4 *)(iVar2 + 0x180),*(undefined4 *)(iVar2 + 0x178));
      uVar1 = snprintf(param_2,param_3,"pairwise_cipher=%s\ngroup_cipher=%s\nkey_mgmt=%s\n",param3,
                       param4,param5);
      if ((-1 < (int)uVar1) && (uVar1 < param_3)) {
        return uVar1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
