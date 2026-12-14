// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、CARRY4、avio_rb32、av_get_packet、av_free_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00099c84
// 地址：0x99c84
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00099c84(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;

  iVar6 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(iVar6 + 0x58) == 0) {
    if (*(uint *)(iVar6 + 0x14) <= *(uint *)(iVar6 + 0x20)) {
      return 0xdfb9b0bb;
    }
    avio_seek(uVar7,*(uint *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x28),
              *(undefined4 *)(iVar6 + 0x2c),0);
    uVar4 = *(uint *)(iVar6 + 0x30);
    uVar5 = *(uint *)(iVar6 + 0x28);
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    *(uint *)(iVar6 + 0x28) = uVar5 + uVar4;
    *(uint *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + (uint)CARRY4(uVar5,uVar4);
    uVar1 = avio_rb32(uVar7);
    *(undefined4 *)(iVar6 + 0x30) = uVar1;
    avio_rb32(uVar7);
    iVar2 = avio_rb32(uVar7);
    if (*(int *)(iVar6 + 0x54) == 0) {
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
    }
    else {
      uVar1 = avio_rb32(uVar7);
      *(undefined4 *)(iVar6 + 0x58) = uVar1;
    }
    iVar3 = av_get_packet(uVar7,param_2,iVar2);
    if (iVar3 == iVar2) {
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar6 + 0x34);
      return 0;
    }
  }
  else {
    uVar4 = av_get_packet(uVar7);
    uVar5 = *(uint *)(iVar6 + 0x58);
    if (uVar5 == uVar4) {
      uVar4 = uVar5;
      if (7 < uVar5) {
        uVar4 = *(uint *)(param_2 + 0x18);
      }
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar6 + 0x38);
      if (7 < uVar5) {
        uVar4 = *(uint *)(uVar4 + 4);
        *(uint *)(param_2 + 0x30) =
             uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
      }
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(int *)(iVar6 + 0x20) = *(int *)(iVar6 + 0x20) + 1;
      return 0;
    }
  }
  av_free_packet(param_2);
  return 0xfffffffb;
}
