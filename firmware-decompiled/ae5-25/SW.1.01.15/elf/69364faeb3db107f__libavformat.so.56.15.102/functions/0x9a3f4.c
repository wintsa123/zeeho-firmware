// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、av_get_packet、avio_skip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a3f4
// 地址：0x9a3f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a3f4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;

  puVar4 = *(undefined4 **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (puVar4[3] == 0) {
    uVar5 = puVar4[1];
  }
  else {
    uVar5 = *puVar4;
  }
  iVar1 = avio_feof(uVar6);
  if (iVar1 == 0) {
    uVar7 = av_get_packet(uVar6,param_2,uVar5);
    uVar5 = (undefined4)uVar7;
    uVar3 = 0;
    if (puVar4[3] != 0) {
      avio_skip(uVar6,(int)((ulonglong)uVar7 >> 0x20),puVar4[2],0);
      uVar3 = puVar4[3];
    }
    uVar2 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_2 + 0x20) = uVar3;
    puVar4[3] = uVar3 ^ 1;
    *(uint *)(param_2 + 0x24) = uVar2 | 1;
  }
  else {
    uVar5 = 0xdfb9b0bb;
  }
  return uVar5;
}
