// 功能：注销并释放指定的 SDP 服务记录。
// 名称：sdp_decreate_service
// 地址：0x62678
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void sdp_decreate_service(int param_1)

{
  int *piVar1;

  piVar1 = (int *)DAT_0015a344;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == piVar1[1]) break;
    piVar1 = (int *)*piVar1;
  }
  linked_list_remove(&DAT_0015a344,piVar1);
  btFree(piVar1);
  return;
}
