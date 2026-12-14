// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl16、avio_rl32、avio_r8、avio_skip、avformat_new_stream，操作全局量 LAB_00095ae6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095a90
// 地址：0x95a90
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00095a90(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  ulonglong uVar8;

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl16(uVar5);
  iVar2 = avio_rl32(uVar5);
  if (iVar2 != 0x4c4f53) {
    return 0xffffffff;
  }
  uVar3 = avio_rl16(uVar5);
  uVar8 = avio_r8(uVar5);
  uVar4 = (uint)uVar8;
  avio_skip(uVar5,(int)(uVar8 >> 0x20),4,0);
  if (iVar1 == 0xb8d) {
    uVar6 = uVar4 & 1;
    if ((uVar8 & 1) == 0) {
      uVar6 = 1;
      pbVar7 = &Elf32_Ehdr_00010000.e_ident_data;
      uVar5 = 0;
      goto LAB_00095ae6;
    }
    uVar5 = 1;
  }
  else {
    avio_r8(uVar5);
    uVar6 = uVar4 & 1;
    if ((uVar8 & 1) == 0) {
      if ((uVar8 & 4) == 0) {
        if ((int)(uVar4 << 0x1b) < 0) {
          pbVar7 = &Elf32_Ehdr_00010000.e_ident_data;
          uVar6 = 2;
          uVar5 = 0;
          goto LAB_00095ae6;
        }
        pbVar7 = &Elf32_Ehdr_00010000.e_ident_data;
      }
      else {
        pbVar7 = (byte *)0x10000;
        if ((int)(uVar4 << 0x1b) < 0) {
          uVar6 = 2;
          uVar5 = 0;
          goto LAB_00095ae6;
        }
      }
      uVar6 = 1;
      uVar5 = 0;
      goto LAB_00095ae6;
    }
    if ((uVar8 & 0x10) != 0) {
      uVar6 = 2;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar5 = 3;
    }
    else if (iVar1 == 0xc8d) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
  }
  pbVar7 = (byte *)0x14003;
LAB_00095ae6:
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(iVar1 + 8);
  *(byte **)(iVar2 + 0x30) = pbVar7;
  *(undefined4 *)(iVar2 + 0x34) = uVar5;
  *(uint *)(iVar2 + 0x1a0) = uVar6;
  *(undefined4 *)(iVar2 + 0x19c) = uVar3;
  *(uint *)(iVar2 + 0x1c0) = 5 - uVar6;
  *(uint *)(iVar2 + 0x1c4) = -(uint)(5 < uVar6);
  *(undefined4 *)(iVar2 + 8) = 1;
  avpriv_set_pts_info(iVar1,0x40,1,uVar3);
  return 0;
}
