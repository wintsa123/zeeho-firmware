// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、FUN_0009d104、av_new_packet、avio_read、av_free_packet，使用字符串 "video"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093db0
// 地址：0x93db0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00093db0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;

  iVar9 = *(int *)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  if (*(uint *)(iVar9 + 0x14) < *(uint *)(iVar9 + 8)) {
    iVar12 = *(int *)(iVar9 + 0x10);
    iVar11 = *(uint *)(iVar9 + 0x14) * 0x38;
    iVar8 = iVar12 + iVar11;
    avio_seek(uVar10,0,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),0);
    iVar1 = FUN_0009d104(uVar10,*(undefined4 *)(iVar8 + 0x10));
    if (iVar1 == *(int *)(iVar8 + 0x10)) {
      iVar1 = av_new_packet(param_2,iVar1 + 0x10);
      if (iVar1 == 0) {
        uVar13 = avio_seek(uVar10,1,0,0,1);
        puVar5 = *(undefined4 **)(param_2 + 0x18);
        *(undefined8 *)(param_2 + 0x40) = uVar13;
        uVar2 = *(undefined4 *)(iVar8 + 0x28);
        uVar4 = *(undefined4 *)(iVar8 + 0x2c);
        uVar6 = *(undefined4 *)(iVar8 + 0x30);
        *puVar5 = *(undefined4 *)(iVar8 + 0x24);
        puVar5[1] = uVar2;
        puVar5[2] = uVar4;
        puVar5[3] = uVar6;
        if ((*(int *)(iVar9 + 0x18) == 0) || (*(char *)(iVar8 + 0x24) != '\x02')) {
          iVar3 = avio_read(uVar10,*(int *)(param_2 + 0x18) + 0x10,*(undefined4 *)(iVar8 + 0x10));
        }
        else {
          iVar3 = avio_read(uVar10,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(iVar8 + 0x10));
        }
        iVar1 = iVar3;
        if (*(int *)(iVar8 + 0x10) != iVar3) {
          iVar1 = -5;
          av_free_packet(param_2);
          iVar3 = *(int *)(iVar8 + 0x10);
        }
        uVar10 = *(undefined4 *)(iVar8 + 0x18);
        uVar2 = *(undefined4 *)(iVar8 + 0x1c);
        *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar12 + iVar11);
        *(undefined4 *)(param_2 + 8) = uVar10;
        *(undefined4 *)(param_2 + 0xc) = uVar2;
        if (*(char *)(iVar8 + 0x24) == '\x02') {
          pcVar7 = "video";
        }
        else {
          pcVar7 = "audio";
        }
        av_log(param_1,0x30," dispatching %s frame with %d bytes and pts %lld\n",pcVar7,iVar3 + 0x10
              );
        *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
      }
      else {
        iVar1 = -0xc;
      }
    }
    else {
      iVar1 = -5;
    }
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
