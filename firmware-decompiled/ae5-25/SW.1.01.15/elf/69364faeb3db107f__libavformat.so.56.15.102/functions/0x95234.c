// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_feof、avio_seek、avio_rl32、avio_rb32、av_get_packet，使用字符串 "unknown chunk %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095234
// 地址：0x95234
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00095234(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;

  puVar5 = *(undefined4 **)(param_1 + 0xc);
  iVar1 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    return 0xdfb9b0bb;
  }
  uVar6 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
  iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x44646e73) {
    uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar3);
    uVar4 = *puVar5;
  }
  else {
    if (iVar1 == 0x454e4f44) {
      return 0xdfb9b0bb;
    }
    if (iVar1 != 0x44646976) {
      av_log(param_1,0x10,"unknown chunk %x\n",iVar1);
      return 0xbebbb1b7;
    }
    uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar3);
    uVar4 = puVar5[1];
  }
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x20) = uVar4;
  *(undefined8 *)(param_2 + 0x40) = uVar6;
  return uVar3;
}
