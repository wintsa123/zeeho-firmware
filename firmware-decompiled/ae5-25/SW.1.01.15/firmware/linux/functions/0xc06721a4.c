// 功能：按序号定位 UDP 列表项：先取首条，再循环 udp_get_next 前进 idx 次，返回目标套接字或 NULL。
// 名称：udp_get_idx
// 地址：0xc06721a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp_get_idx(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = udp_get_first(param_1,0);
  if (iVar1 == 0) {
LAB_c06721d8:
    iVar1 = 0;
  }
  else if (param_3 != 0 || param_4 != 0) {
    do {
      iVar1 = udp_get_next(param_1);
      if (iVar1 == 0) goto LAB_c06721d8;
      bVar2 = param_3 != 0;
      param_3 = param_3 + -1;
      param_4 = param_4 + -1 + (uint)bVar2;
    } while (param_3 != 0 || param_4 != 0);
  }
  return iVar1;
}
