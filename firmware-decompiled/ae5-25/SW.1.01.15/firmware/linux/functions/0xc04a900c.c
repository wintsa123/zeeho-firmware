// 功能：功能未能确认；可见对 user_path_at_empty、listxattr 的调用。
// 名称：path_listxattr
// 地址：0xc04a900c
// 组件：Linux
// 反编译器：Ghidra 12.2

int path_listxattr(undefined4 param_1,char *param_2,size_t param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  undefined1 auStack_28 [4];
  char *pcStack_24;

  while( true ) {
    iVar2 = user_path_at_empty(0xffffff9c,param_1,param_4,auStack_28,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    sVar3 = listxattr(pcStack_24,param_2,param_3);
    path_put(auStack_28);
    if (sVar3 != -0x74) break;
    uVar1 = param_4 & 0x20;
    param_4 = param_4 | 0x20;
    if (uVar1 != 0) {
      return -0x74;
    }
  }
  return sVar3;
}
