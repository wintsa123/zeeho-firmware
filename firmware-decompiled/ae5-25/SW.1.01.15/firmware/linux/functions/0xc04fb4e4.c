// 功能：功能未能确认；可见对 ipc_obtain_object_idr 的调用。
// 名称：ipc_lock
// 地址：0xc04fb4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * ipc_lock(void)

{
  char *pcVar1;

  pcVar1 = (char *)ipc_obtain_object_idr();
  if ((pcVar1 < (char *)0xfffff001) && (*pcVar1 != '\0')) {
    pcVar1 = (char *)0xffffffd5;
  }
  return pcVar1;
}
