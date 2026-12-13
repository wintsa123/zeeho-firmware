// 功能：功能未能确认；检查条件 param_2 == 0x80。
// 名称：obex_iterator_init_with_response_packet
// 地址：0x6f568
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void obex_iterator_init_with_response_packet(int *param_1,int param_2,int param_3,short param_4)

{
  int iVar1;

  if (param_2 == 0x80) {
    iVar1 = 7;
  }
  else {
    iVar1 = 3;
  }
  *param_1 = param_3 + iVar1;
  param_1[1] = 0;
  *(short *)((int)param_1 + 6) = param_4 - (short)iVar1;
  return;
}
