// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00044018
// 地址：0x44018
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00044018(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;

  if (*(int *)(param_1 + 0x3e0) == 0) {
    pcVar3 = param_2;
  }
  else {
    uVar1 = snprintf(param_2,param_3,"Pre-authentication EAPOL state machines:\n");
    if (((int)uVar1 < 0) || (param_3 <= uVar1)) {
      return 0;
    }
    pcVar3 = param_2 + uVar1;
    iVar2 = FUN_0008377c(*(undefined4 *)(param_1 + 0x3e0),pcVar3,param_3 - uVar1,param_4);
    if (-1 < iVar2) {
      pcVar3 = pcVar3 + iVar2;
    }
  }
  return (int)pcVar3 - (int)param_2;
}
