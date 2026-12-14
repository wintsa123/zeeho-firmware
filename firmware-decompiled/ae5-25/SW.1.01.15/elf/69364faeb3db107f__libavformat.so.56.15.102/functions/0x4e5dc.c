// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_skip、avio_rl32、avio_feof、avio_seek、avformat_new_stream，使用字符串 "id %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e5dc
// 地址：0x4e5dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e5dc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;

  avio_skip(*(undefined4 *)(param_1 + 0x10),&__DT_PLTGOT,0x10,0);
  uVar8 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  uVar1 = (uint)uVar8;
  if (uVar1 == 0) {
    uVar3 = 0xbebbb1b7;
  }
  else if (uVar1 < 3) {
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),0x3f4,0);
    while (iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10)), iVar2 == 0) {
      iVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      uVar9 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      lVar10 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)(uVar9 >> 0x20),0,0,1);
      if (iVar2 == 0x6d663030) {
        iVar2 = avformat_new_stream(param_1,0);
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        iVar6 = *(int *)(iVar2 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar6 + 8) = 0;
        avio_skip(uVar3,iVar6,4,0);
        uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78) = uVar3;
        uVar3 = avio_rl32(uVar4);
        iVar6 = *(int *)(iVar2 + 8);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar6 + 0x7c) = uVar3;
        avio_skip(uVar4,iVar6,4,0);
        iVar6 = *(int *)(iVar2 + 8);
        uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar5 = 0x718;
        iVar7 = *(int *)(iVar2 + 8);
        *(undefined4 *)(iVar6 + 0x34) = uVar3;
      }
      else {
        if (iVar2 != 0x6d663130) {
          if (iVar2 == 0) {
            avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)lVar10 >> 0x20),0x808,0,0);
            return 0;
          }
          avpriv_request_sample(param_1,"id %d",iVar2);
          return 0xbaa8beb0;
        }
        iVar2 = avformat_new_stream(param_1,0);
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        iVar6 = *(int *)(iVar2 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar6 + 8) = 1;
        uVar3 = avio_rl16(uVar3);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar6 + 0x34) = uVar3;
        uVar3 = avio_rl16(uVar4);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0x1a0) = uVar3;
        uVar3 = avio_rl16(uVar4);
        iVar6 = *(int *)(iVar2 + 8);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar6 + 0x19c) = uVar3;
        avio_skip(uVar4,iVar6,8,0);
        iVar6 = *(int *)(iVar2 + 8);
        uVar3 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        iVar7 = *(int *)(iVar2 + 8);
        iVar5 = 0xa34;
        *(undefined4 *)(iVar6 + 0x318) = uVar3;
      }
      uVar3 = FUN_0009f228(*(undefined4 *)((int)&__DT_PLTGOT + iVar5),*(undefined4 *)(iVar7 + 0x34))
      ;
      *(undefined4 *)(iVar7 + 0x30) = uVar3;
      avpriv_set_pts_info(iVar2,0x20,1,1000);
      lVar10 = lVar10 + (uVar9 & 0xffffffff);
      avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)lVar10,(int)((ulonglong)lVar10 >> 0x20),0);
    }
    uVar3 = 0xdfb9b0bb;
  }
  else {
    uVar3 = 0xbaa8beb0;
    avpriv_request_sample(param_1,"%d streams",uVar1);
  }
  return uVar3;
}
