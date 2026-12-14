// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_dict_free、FUN_00048f20、av_free_packet、ffurl_close，操作全局量 LAB_00041b98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041ac4
// 地址：0x41ac4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00041ac4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (0 < *(int *)(param_1 + 8)) {
    iVar5 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
        if (0 < *(int *)(iVar2 + 0x110c)) {
          piVar4 = (int *)(iVar2 + 0x1110);
          iVar3 = 0;
          do {
            iVar6 = iVar3 * 4;
            av_freep(*(int *)(*piVar4 + iVar3 * 4) + 0x1c);
            iVar1 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            av_freep(*(int *)(*piVar4 + iVar1) + 0x18);
            av_freep(*piVar4 + iVar6);
          } while (iVar3 < *(int *)(iVar2 + 0x110c));
        }
        av_freep(iVar2 + 0x1110);
        *(undefined4 *)(iVar2 + 0x110c) = 0;
        av_freep(iVar2 + 0x2184);
        av_freep(iVar2 + 0x2158);
        av_dict_free(iVar2 + 0x2160);
        FUN_00048f20(iVar2 + 0x216c);
        av_free_packet(iVar2 + 0x10a0);
        av_freep(iVar2 + 0x1004);
        if (*(int *)(iVar2 + 0x108c) != 0) {
          ffurl_close();
        }
        if (*(int *)(iVar2 + 0x1098) == 0) break;
        *(undefined4 *)(*(int *)(iVar2 + 0x1098) + 0x10) = 0;
        avformat_close_input(iVar2 + 0x1098);
        av_free(iVar2);
        iVar5 = iVar5 + 1;
        if (*(int *)(param_1 + 8) <= iVar5) goto LAB_00041b98;
      }
      iVar5 = iVar5 + 1;
      av_free(iVar2);
    } while (iVar5 < *(int *)(param_1 + 8));
  }
LAB_00041b98:
  av_freep(param_1 + 0xc);
  av_freep(param_1 + 0x38);
  av_freep(param_1 + 0x34);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
