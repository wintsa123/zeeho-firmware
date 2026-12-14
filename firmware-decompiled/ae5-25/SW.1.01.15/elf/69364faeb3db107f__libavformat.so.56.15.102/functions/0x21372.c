// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_bprint_init、FUN_00021342、FUN_000212f0、av_bprint_chars、LZCOUNT，操作全局量 LAB_000213f2、LAB_000214ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021372
// 地址：0x21372
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00021372(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  if (param_4 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  av_bprint_init(param_3,0,uVar3,param_4,param_4);
  uVar1 = FUN_00021342(param_1,param_2,0x22);
  if (-1 < (int)uVar1) {
    while ((uVar1 = *param_2, 0 < (int)uVar1 && (uVar1 != 0x22))) {
      if (uVar1 == 0x5c) {
        FUN_000212f0(param_1,param_2);
        uVar1 = *param_2;
        if ((int)uVar1 < 0) {
LAB_000213f2:
          uVar1 = 0xbebbb1b7;
          goto LAB_000214ac;
        }
        if ((uVar1 | 0x20) != 0x75) goto LAB_0002147c;
        iVar5 = 4;
        uVar4 = 0;
        do {
          FUN_000212f0(param_1,param_2);
          uVar1 = *param_2;
          uVar2 = uVar1 - 0x30;
          if ((9 < uVar2) && (0x19 < (uVar1 | 0x20) - 0x61)) {
            if ((int)uVar1 < 0) goto LAB_000214ac;
            goto LAB_000213f2;
          }
          if (0x39 < (int)uVar1) {
            uVar2 = (uVar1 | 0x20) - 0x57;
          }
          iVar5 = iVar5 + -1;
          uVar4 = uVar2 + uVar4 * 0x10;
        } while (iVar5 != 0);
        if (uVar4 < 0x80) {
          av_bprint_chars(param_3,uVar4 & 0xff,1);
        }
        else {
          uVar1 = (0x1dU - LZCOUNT(uVar4 | 1)) / 5;
          av_bprint_chars(param_3,(uVar4 >> (uVar1 * 6 & 0xff) | 0xff80 >> (uVar1 & 0xff)) & 0xff,1)
          ;
          do {
            uVar1 = uVar1 - 1;
            av_bprint_chars(param_3,uVar4 >> (uVar1 * 6 & 0xff) & 0x3f | 0x80,1);
          } while (uVar1 != 0);
        }
      }
      else {
LAB_0002147c:
        av_bprint_chars(param_3,uVar1 & 0xff,1);
      }
      FUN_000212f0(param_1,param_2);
    }
    uVar1 = FUN_00021342(param_1,param_2,0x22);
    if (-1 < (int)uVar1) {
      if (param_4 == 0) {
        return 0;
      }
      if (*(uint *)(param_3 + 4) < *(uint *)(param_3 + 8)) {
        return 0;
      }
      uVar1 = 0xfffffff4;
    }
  }
LAB_000214ac:
  av_bprint_finalize(param_3,0);
  return uVar1;
}
