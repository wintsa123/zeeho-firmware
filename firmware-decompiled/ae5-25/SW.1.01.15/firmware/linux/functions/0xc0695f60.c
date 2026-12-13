// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：__unix_remove_socket.part.0
// 地址：0xc0695f60
// 组件：Linux
// 反编译器：Ghidra 12.2

void __unix_remove_socket_part_0(int param_1)

{
  bool bVar1;
  int *piVar2;

  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(int *)(param_1 + 100) == 1) {
    warn_slowpath_null("include/net/sock.h",0x25c);
  }
  piVar2 = (int *)(param_1 + 100);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
