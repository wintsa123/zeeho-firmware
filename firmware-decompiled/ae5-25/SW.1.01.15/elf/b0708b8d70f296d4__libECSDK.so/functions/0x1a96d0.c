// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_001a96d0
// 地址：0x1a96d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a96d0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  size_t local_38;
  undefined4 *local_34;
  undefined4 uStack_4;

  iVar3 = 0x1b;
  local_34 = &uStack_4;
  iVar4 = *param_2;
  uStack_4 = param_4;
  __s = (char *)FUN_00196614(param_3,local_34);
  if (__s != (char *)0x0) {
    local_38 = 0;
    sVar1 = strlen(__s);
    pcVar2 = __s;
    do {
      while( true ) {
        iVar3 = FUN_001a9058(param_2,param_1,pcVar2,sVar1,&local_38);
        if (iVar3 != 0) goto LAB_001a9748;
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0xa6f) << 0x1e)) break;
        FUN_001a911c(iVar4,4,pcVar2);
        bVar5 = sVar1 == local_38;
        pcVar2 = pcVar2 + local_38;
        sVar1 = sVar1 - local_38;
        if (bVar5) goto LAB_001a9748;
      }
      bVar5 = sVar1 != local_38;
      pcVar2 = pcVar2 + local_38;
      sVar1 = sVar1 - local_38;
    } while (bVar5);
LAB_001a9748:
    (*DAT_003624e0)(__s);
  }
  return iVar3;
}
