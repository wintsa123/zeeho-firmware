// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、SBORROW4、avio_feof、av_get_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00055718
// 地址：0x55718
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00055718(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 0x18);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c);
  uVar5 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar3 = uVar2 - (uint)uVar5;
  iVar4 = (iVar4 - (int)((ulonglong)uVar5 >> 0x20)) - (uint)(uVar2 < (uint)uVar5);
  if ((int)(-(uint)(0x1000 < uVar3) - iVar4) < 0 ==
      (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(0x1000 < uVar3)))) {
    uVar2 = uVar3;
  }
  else {
    uVar2 = 0x1000;
  }
  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0 && (int)(uint)(uVar3 == 0) <= iVar4) {
    iVar4 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar2);
    if (-1 < iVar4) {
      *(undefined4 *)(param_2 + 0x20) = 0;
    }
  }
  else {
    iVar4 = -0x20464f45;
  }
  return iVar4;
}
