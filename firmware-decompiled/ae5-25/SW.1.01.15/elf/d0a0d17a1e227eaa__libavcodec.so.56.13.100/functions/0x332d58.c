// 功能：功能未能确认；可见对 av_bprint_init、av_bprintf 的调用。
// 名称：FUN_00332d58
// 地址：0x332d58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00332d58(uint param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *local_438;
  int local_42c;
  undefined1 auStack_428 [1028];

  if ((param_1 - 1 < 0x1ffffffe) && (param_1 << 2 <= (uint)(param_4[1] - *param_4))) {
    av_bprint_init(auStack_428,param_1 * 10,0xffffffff);
    if (param_3 == 0) {
      if ((int)param_1 < 9) {
        local_438 = ", ";
        uVar3 = 0;
        do {
          if (uVar3 == 0) {
            pcVar4 = "";
          }
          else {
            pcVar4 = local_438;
          }
          uVar3 = uVar3 + 1;
          uVar1 = FUN_00332b24(param_4,param_5);
          av_bprintf(auStack_428,"%s%7i",pcVar4,uVar1);
        } while (param_1 != uVar3);
      }
      else {
        local_438 = ", ";
        uVar3 = 0;
        do {
          pcVar4 = "\n";
          if ((uVar3 != 0) && (pcVar4 = "\n", (uVar3 & 7) != 0)) {
            pcVar4 = local_438;
          }
          uVar1 = FUN_00332b24(param_4,param_5);
          uVar3 = uVar3 + 1;
          av_bprintf(auStack_428,"%s%7i",pcVar4,uVar1);
        } while (param_1 != uVar3);
      }
    }
    else {
      uVar3 = 0;
      do {
        if (uVar3 == 0) {
          uVar1 = FUN_00332b24(param_4,param_5);
          uVar3 = 1;
          av_bprintf(auStack_428,"%s%7i",&DAT_0040159c,uVar1);
          if (param_1 == 1) break;
        }
        uVar1 = FUN_00332b24(param_4,param_5);
        uVar3 = uVar3 + 1;
        av_bprintf(auStack_428,"%s%7i",param_3,uVar1);
      } while (param_1 != uVar3);
    }
    iVar2 = av_bprint_finalize(auStack_428,&local_42c);
    if (iVar2 == 0) {
      if (local_42c == 0) {
        iVar2 = -0xc;
      }
      else {
        av_dict_set(param_6,param_2,local_42c,8);
      }
    }
  }
  else {
    iVar2 = -0x41444e49;
  }
  return iVar2;
}
