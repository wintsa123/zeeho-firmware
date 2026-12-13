// 功能：功能未能确认；可见对 warn_slowpath_null、kfree 的调用。
// 名称：sock_kfree_s
// 地址：0xc0618718
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_kfree_s(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;

  if (param_2 == 0) {
    if (DAT_c083480a == '\0') {
      DAT_c083480a = 1;
      warn_slowpath_null("net/core/sock.c",0x710,1,param_4);
      return;
    }
  }
  else {
    kfree(param_2);
    piVar2 = (int *)(param_1 + 0xcc);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 - param_3;
  }
  return;
}
