// 功能：功能未能确认；可见对 inet_ntop 的调用。
// 名称：FUN_0002be68
// 地址：0x2be68
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002be68(int param_1,char *param_2,socklen_t param_3)

{
  int __af;
  void *__cp;

  *param_2 = '\0';
  __af = *(int *)(param_1 + 4);
  if (__af == 2) {
    __cp = (void *)(*(int *)(param_1 + 0x18) + 4);
  }
  else {
    if (__af != 10) {
      return;
    }
    __cp = (void *)(*(int *)(param_1 + 0x18) + 8);
  }
  inet_ntop(__af,__cp,param_2,param_3);
  return;
}
