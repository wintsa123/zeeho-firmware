// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_000adb1c、av_get_packet、avio_skip，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067218
// 地址：0x67218
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00067218(int param_1,int param_2)

{
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r3;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0xc);
  lVar4 = avio_seek(uVar1,param_2,0,0,1);
  uVar2 = *(uint *)(iVar3 + 0x20);
  lVar4 = (lVar4 - *(longlong *)(param_1 + 0x500)) + (ulonglong)uVar2;
  FUN_000adb1c((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),*(undefined4 *)(iVar3 + 0x28),0);
  if (extraout_r3 == 0 && extraout_r2 == 0) {
    iVar3 = av_get_packet(uVar1,param_2,uVar2);
    if (-1 < iVar3) {
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
    return;
  }
  avio_skip(uVar1,extraout_r1,0xc,0);
  iVar3 = av_get_packet(uVar1,param_2,500);
  if (-1 < iVar3) {
    uVar2 = *(uint *)(param_2 + 0x40);
    *(undefined4 *)(param_2 + 0x20) = 1;
    *(uint *)(param_2 + 0x40) = uVar2 - 0xc;
    *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1 + (uint)(0xb < uVar2);
  }
  return;
}
