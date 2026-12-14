// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_seek、av_log、av_new_packet、avio_read，使用字符串 "invalid packet size: %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024a8c
// 地址：0x24a8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00024a8c(int param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;

  iVar7 = *(int *)(param_1 + 0xc);
  uVar8 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (((int)uVar8 == 0) && (*(uint *)(iVar7 + 0xc) < *(uint *)(iVar7 + 0x54))) {
    puVar4 = (undefined4 *)(*(int *)(iVar7 + 0x10) + *(uint *)(iVar7 + 0xc) * 0x20);
    avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar8 >> 0x20),*puVar4,puVar4[1],0);
    if (extraout_r1 < 0) {
      iVar1 = -5;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0xc) * 0x20 + 0xc);
      uVar3 = *(undefined4 *)(iVar7 + 0x50);
      if (*(int *)(iVar7 + 0xc) != *(int *)(iVar7 + 0x54) + -1) {
        uVar3 = *(undefined4 *)(iVar7 + 0x4c);
      }
      if ((iVar2 < 1) || (0x7ffffff7 < iVar2)) {
        iVar1 = -5;
        av_log(param_1,0x10,"invalid packet size: %d\n",iVar2);
        *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + 1;
      }
      else {
        iVar1 = av_new_packet(param_2,iVar2 + 8);
        if (iVar1 < 0) {
          iVar1 = -0xc;
        }
        else {
          **(undefined4 **)(param_2 + 0x18) = uVar3;
          *(undefined4 *)(*(int *)(param_2 + 0x18) + 4) =
               *(undefined4 *)(*(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0xc) * 0x20 + 0x10);
          iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + 8,
                            *(undefined4 *)
                             (*(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0xc) * 0x20 + 0xc));
          if (iVar1 < 0) {
            av_free_packet(param_2);
            return iVar1;
          }
          iVar2 = *(int *)(iVar7 + 0xc);
          iVar5 = *(int *)(iVar7 + 0x10) + iVar2 * 0x20;
          uVar3 = *(undefined4 *)(iVar5 + 0x18);
          uVar6 = *(undefined4 *)(iVar5 + 0x1c);
          *(int *)(param_2 + 0x1c) = iVar1 + 8;
          *(undefined4 *)(param_2 + 0x20) = 0;
          *(undefined4 *)(param_2 + 8) = uVar3;
          *(undefined4 *)(param_2 + 0xc) = uVar6;
          *(int *)(iVar7 + 0xc) = iVar2 + 1;
          iVar1 = 0;
        }
      }
    }
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
