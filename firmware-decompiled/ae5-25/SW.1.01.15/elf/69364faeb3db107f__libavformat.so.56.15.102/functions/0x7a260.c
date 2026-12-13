// 功能：功能未能确认；可见对 av_get_packet 的调用。
// 名称：FUN_0007a260
// 地址：0x7a260
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007a260(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = FUN_00079f2c(param_1,&local_20,&local_28,&local_24,1);
  if ((iVar1 < 0) || (iVar1 = av_get_packet(uVar2,param_2,local_28), iVar1 < 1)) {
    iVar1 = -5;
  }
  else {
    *(undefined4 *)(param_2 + 8) = local_20;
    *(undefined4 *)(param_2 + 0xc) = uStack_1c;
    *(int *)(param_2 + 0x20) = local_24 + -1;
  }
  return iVar1;
}
