// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_skip、avio_rb32、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053fa4
// 地址：0x53fa4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00053fa4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = avio_feof(uVar2);
  if ((int)uVar4 == 0) {
    avio_skip(uVar2,(int)((ulonglong)uVar4 >> 0x20),4,0);
    uVar4 = avio_rb32(uVar2);
    avio_skip(uVar2,(int)((ulonglong)uVar4 >> 0x20),4,0);
    iVar1 = avio_rb32(uVar2);
    if ((uint)uVar4 < iVar1 + 0x10U) {
      iVar1 = -5;
    }
    else {
      iVar1 = av_get_packet(uVar2,param_2,iVar1);
      if (-1 < iVar1) {
        uVar3 = *(uint *)(param_2 + 0x40);
        *(uint *)(param_2 + 0x40) = uVar3 - 0x10;
        *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + -1 + (uint)(0xf < uVar3);
        *(undefined4 *)(param_2 + 0x30) = 1;
        avio_skip(uVar2,1,((uint)uVar4 - 0x10) - iVar1,0);
      }
    }
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
