// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// 名称：FUN_0003da50
// 地址：0x3da50
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003da50(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char acStack_24 [24];

  iVar1 = FUN_0003d608(param_1,0,8 - param_2);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x538) != 0 || *(int *)(param_1 + 0x53c) != 0) {
      snprintf(acStack_24,0x14,"%016llX",*(ulonglong *)(param_1 + 0x538));
      sVar2 = strlen(acStack_24);
      iVar3 = FUN_0003add0(iVar1,0x2c,acStack_24,sVar2);
      if (iVar3 == 0) {
        FUN_000337a0(5,"Could not add Acct-Session-Id");
      }
    }
    iVar3 = FUN_0003c574(*(undefined4 *)(param_1 + 0x530),iVar1,1,0);
    if (iVar3 < 0) {
      FUN_0003a9f0(iVar1);
    }
  }
  return;
}
