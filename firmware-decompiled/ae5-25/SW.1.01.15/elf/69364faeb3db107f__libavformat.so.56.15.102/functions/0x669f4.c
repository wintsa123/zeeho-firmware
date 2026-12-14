// 功能：实现 avpriv_mpegts_parse_close：清理、释放相关资源或注销对象；调用 av_freep、av_buffer_unref、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_mpegts_parse_close
// 地址：0x669f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avpriv_mpegts_parse_close(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  av_freep(param_1 + 0x6c);
  piVar4 = (int *)(param_1 + 0x206c);
  *(undefined4 *)(param_1 + 0x68) = 0;
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  do {
    piVar4 = piVar4 + 1;
    piVar3 = (int *)*piVar4;
    if (piVar3 != (int *)0x0) {
      iVar5 = *piVar3;
      if (piVar3[6] == 1) {
        av_freep(piVar3 + 9);
      }
      else if ((piVar3[6] == 0) &&
              (av_buffer_unref(piVar3[8] + 0x158), *(int *)(piVar3[8] + 0x14) == 0)) {
        av_freep(piVar3 + 8);
      }
      av_free(piVar3);
      *(undefined4 *)(param_1 + (iVar5 + 0x81c) * 4) = 0;
      uVar1 = extraout_r1_00;
      uVar2 = extraout_r2_00;
    }
  } while (piVar4 != (int *)(param_1 + 0xa06c));
  av_free(param_1,uVar1,uVar2,param_4);
  return;
}
