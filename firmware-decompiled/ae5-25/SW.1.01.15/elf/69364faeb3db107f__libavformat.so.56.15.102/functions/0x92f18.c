// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_skip、avio_rl32、avpriv_set_pts_info、avio_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00092f18
// 地址：0x92f18
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00092f18(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined8 uVar7;

  iVar1 = avformat_new_stream(param_1,0);
  if ((iVar1 == 0) || (uVar7 = avformat_new_stream(param_1,0), iVar2 = (int)uVar7, iVar2 == 0)) {
    uVar3 = 0xfffffff4;
  }
  else {
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),0x14,0);
    uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    avpriv_set_pts_info(iVar2,0x40,1,uVar3);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = 0;
    uVar3 = avio_rl32(uVar3);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78) = uVar3;
    uVar3 = avio_rl32(uVar4);
    iVar6 = *(int *)(iVar1 + 8);
    iVar5 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar5 + 0x7c) = uVar3;
    *(undefined4 *)(iVar5 + 0x30) = 0x1c;
    *(undefined4 *)(iVar2 + 0xf4) = 1;
    *(undefined4 *)(iVar6 + 8) = 1;
    *(undefined4 *)(iVar6 + 0x1a0) = 1;
    *(undefined4 *)(iVar6 + 0x30) = 0x10000;
    *(undefined4 *)(iVar6 + 0x19c) = 8000;
    avpriv_set_pts_info(iVar1,0x40);
    avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,0xa8,0,0);
    uVar3 = 0;
  }
  return uVar3;
}
