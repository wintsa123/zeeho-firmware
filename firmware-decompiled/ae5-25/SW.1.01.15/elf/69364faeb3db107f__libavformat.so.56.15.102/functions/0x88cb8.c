// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_000a40a0、av_mallocz、software_udf、av_freep，使用字符串 "config"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088cb8
// 地址：0x88cb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00088cb8(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,char *param_5)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  iVar2 = strcmp(param_4,"config");
  if (iVar2 == 0) {
    iVar2 = FUN_000a40a0(0,param_5);
    puVar4 = (uint *)av_mallocz(iVar2 + 0x20);
    if (puVar4 != (uint *)0x0) {
      FUN_000a40a0(puVar4,param_5);
      if (0x7ffffff7 < (uint)(iVar2 << 3)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x88e08);
        (*pcVar1)();
      }
      uVar5 = *puVar4;
      uVar12 = iVar2 * 8 + 8;
      uVar6 = *(uint *)((int)puVar4 + 1);
      uVar11 = (uVar5 << 0x18 & 0x7fffffff) >> 0x1e;
      uVar9 = uVar12;
      if (0xb < uVar12) {
        uVar9 = 0xc;
      }
      uVar8 = (uVar5 & 0xff) >> 7;
      uVar7 = (uVar6 & 0xff) >> 4;
      uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar9 & 7)) >> 0x1d;
      if ((uVar11 == 1 &&
           -1 < (int)(uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8)) &&
         (uVar7 == 0 && uVar6 == 0)) {
        uVar5 = uVar9 + 3;
        if (uVar12 <= uVar9 + 3) {
          uVar5 = uVar12;
        }
        iVar2 = iVar2 * 8 - uVar5;
        av_freep(*(int *)(param_2 + 8) + 0x60,uVar6,uVar7,uVar8);
        iVar13 = iVar2 + 7;
        iVar2 = iVar2 + 0xe;
        if (-1 < iVar13) {
          iVar2 = iVar13;
        }
        iVar2 = FUN_0009f3a4(*(undefined4 *)(param_2 + 8),iVar2 >> 3);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_2 + 8);
          uVar10 = 0;
          if (0 < *(int *)(iVar2 + 100)) {
            iVar13 = 0;
            do {
              uVar9 = uVar5 & 7;
              uVar11 = uVar5 + 8;
              uVar6 = *(uint *)((int)puVar4 + (uVar5 >> 3));
              uVar5 = uVar11;
              if (uVar12 <= uVar11) {
                uVar5 = uVar12;
              }
              *(char *)(*(int *)(iVar2 + 0x60) + iVar13) =
                   (char)(((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                            (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << uVar9) >> 0x18);
              iVar2 = *(int *)(param_2 + 8);
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(iVar2 + 100));
          }
        }
        else {
          uVar10 = 0xfffffff4;
        }
      }
      else {
        uVar10 = 0xbaa8beb0;
        av_log(0,0x18,"Unsupported LATM config (%d,%d,%d,%d)\n",uVar8,uVar11,uVar7,uVar6);
      }
      av_free(puVar4);
      return uVar10;
    }
    uVar10 = 0xfffffff4;
  }
  else {
    iVar2 = strcmp(param_4,"cpresent");
    if ((iVar2 == 0) && (lVar3 = strtol(param_5,(char **)0x0,10), lVar3 != 0)) {
      avpriv_request_sample(param_1,"RTP MP4A-LATM with in-band configuration");
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
    }
  }
  return uVar10;
}
