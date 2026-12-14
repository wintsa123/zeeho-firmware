// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_skip、avio_rl32、avio_rl16、FUN_000adb1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ab70c
// 地址：0xab70c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab70c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;

  puVar8 = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = avformat_new_stream(param_1,0,param_3,param_4,param_4);
  if (iVar2 == 0) {
    uVar7 = 0xfffffff4;
  }
  else {
    iVar5 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar5 + 8) = 1;
    *(undefined4 *)(iVar5 + 0x30) = 0x1101a;
    avio_skip(uVar7,iVar5,4,0);
    uVar10 = avio_rl32(uVar7);
    *puVar8 = (int)uVar10;
    avio_skip(uVar7,(int)((ulonglong)uVar10 >> 0x20),2,0);
    uVar3 = avio_rl16(uVar7);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x1a0) = uVar3;
    uVar3 = avio_rl32(uVar7);
    iVar5 = *(int *)(iVar2 + 8);
    *(undefined4 *)(iVar5 + 0x19c) = uVar3;
    avio_skip(uVar7,iVar5,4,0);
    avio_skip(uVar7,extraout_r1,2,0);
    avio_skip(uVar7,extraout_r1_00,2,0);
    iVar5 = *(int *)(iVar2 + 8);
    if ((*(int *)(iVar5 + 0x1a0) == 0) || (iVar9 = *(int *)(iVar5 + 0x19c), iVar9 == 0)) {
      uVar7 = 0xbebbb1b7;
    }
    else {
      lVar1 = (longlong)*(int *)(iVar5 + 0x1a0) * (longlong)iVar9;
      uVar4 = (uint)lVar1;
      iVar6 = (int)((ulonglong)lVar1 >> 0x20);
      uVar4 = FUN_000adb1c(uVar4 * 0x78,
                           (((iVar6 << 4 | uVar4 >> 0x1c) - iVar6) - (uint)(uVar4 * 0x10 < uVar4)) *
                           8 | uVar4 * 0xf >> 0x1d,0x1c,0);
      *(uint *)(iVar5 + 0x48) = uVar4 & ~((int)uVar4 >> 0x1f);
      avpriv_set_pts_info(iVar2,0x40,1,iVar9);
      uVar7 = 0;
      *(undefined8 *)(iVar2 + 0x30) = 0;
    }
  }
  return uVar7;
}
