// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、av_get_packet、av_append_packet、av_log、avio_skip，使用字符串 "Too large chunk size: %u "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035648
// 地址：0x35648
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00035648(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = avio_feof(uVar3);
  if (iVar2 == 0) {
    iVar2 = av_get_packet(uVar3,param_2,0xc);
    if (iVar2 == 0xc) {
      bVar1 = true;
      do {
        iVar2 = avio_feof(uVar3);
        if (iVar2 != 0) {
          return 0;
        }
        if ((!bVar1) && (iVar2 = av_append_packet(uVar3,param_2,0xc), iVar2 < 0)) break;
        iVar2 = *(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x1c);
        uVar4 = *(uint *)(iVar2 + -8);
        if (0x7ffffffb < uVar4) {
          av_log(param_1,0x10,"Too large chunk size: %u\n",uVar4);
          return -5;
        }
        if (*(int *)(iVar2 + -0xc) == 0x52464f45) {
          if (uVar4 == 0) {
            return 0;
          }
          av_log(param_1,0x18,"skipping %u bytes of end-of-frame marker chunk\n",uVar4);
          avio_skip(uVar3,extraout_r1,uVar4,0);
          return 0;
        }
        iVar2 = av_append_packet(uVar3,param_2,uVar4);
        bVar1 = false;
      } while (-1 < iVar2);
      av_free_packet(param_2);
    }
    else {
      iVar2 = -5;
    }
  }
  else {
    iVar2 = -0x20464f45;
  }
  return iVar2;
}
