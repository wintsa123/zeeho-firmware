// 功能：功能未能确认；可见对 avio_feof、avio_rb16 的调用。
// 名称：FUN_0003558c
// 地址：0x3558c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003558c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_feof(uVar3);
  if (iVar1 == 0) {
    uVar2 = avio_rb16(uVar3);
    avio_rb16(uVar3);
    uVar3 = av_get_packet(uVar3,param_2,uVar2);
    *(undefined4 *)(param_2 + 0x20) = 0;
    return uVar3;
  }
  return 0xfffffffb;
}
