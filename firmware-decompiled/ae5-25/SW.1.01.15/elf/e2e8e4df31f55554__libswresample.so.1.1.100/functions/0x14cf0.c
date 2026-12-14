// 功能：内部函数：中止执行流程或报告断言失败；调用 av_malloc、VectorUnsignedToFloat、av_log、abort、av_free，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00019f8c，按多分支选择处理路径。
// 名称：FUN_00014cf0
// 地址：0x14cf0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00014cf0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  bool bVar4;
  uint in_fpscr;
  float fVar5;
  double dVar6;
  double dVar7;

  fVar5 = *(float *)(param_1 + 100);
  pdVar1 = (double *)(param_3 + 2);
  bVar4 = (double *)0xffffffe < pdVar1;
  if (bVar4) {
    pdVar1 = (double *)0x0;
  }
  if (!bVar4) {
    pdVar1 = (double *)av_malloc((int)pdVar1 << 3);
  }
  if (-2 < param_3) {
    if (*(uint *)(param_1 + 0x58) == 1) {
      pdVar2 = pdVar1;
      do {
        param_4 = param_4 * 0x19660d + 0x3c6ef35f;
        dVar6 = (double)VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
        *pdVar2 = dVar6 / 4294967295.0 - 0.5;
        pdVar2 = pdVar2 + 1;
      } while (pdVar2 != pdVar1 + param_3 + 2);
    }
    else {
      if (0x47 < *(uint *)(param_1 + 0x58)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","s->dither.method < SWR_DITHER_NB",
               "libswresample/dither.c",0x27);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pdVar2 = pdVar1;
      do {
        iVar3 = param_4 * 0x19660d + 0x3c6ef35f;
        param_4 = iVar3 * 0x19660d + 0x3c6ef35f;
        dVar6 = (double)VectorUnsignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
        *pdVar2 = dVar6 / 4294967295.0 - dVar7 / 4294967295.0;
        pdVar2 = pdVar2 + 1;
      } while (pdVar2 != pdVar1 + param_3 + 2);
    }
  }
  if (0 < param_3) {
    iVar3 = 0;
    do {
      if (*(uint *)(param_1 + 0x58) == 3) {
        dVar6 = (((pdVar1[1] + pdVar1[1]) - *pdVar1) - pdVar1[2]) / 2.449489742783178;
      }
      else {
        if (0x47 < *(uint *)(param_1 + 0x58)) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","s->dither.method < SWR_DITHER_NB",
                 "libswresample/dither.c",0x35);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        dVar6 = *pdVar1;
      }
      dVar6 = dVar6 * (double)fVar5;
      switch(param_5) {
      case 6:
        *(short *)(param_2 + iVar3 * 2) = (short)(longlong)dVar6;
        break;
      case 7:
        *(int *)(param_2 + iVar3 * 4) = (int)(longlong)dVar6;
        break;
      case 8:
        *(float *)(param_2 + iVar3 * 4) = (float)dVar6;
        break;
      case 9:
        *(double *)(param_2 + iVar3 * 8) = dVar6;
        break;
      default:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/dither.c",0x44);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar3 = iVar3 + 1;
      pdVar1 = pdVar1 + 1;
    } while (param_3 != iVar3);
  }
  av_free();
  return;
}
