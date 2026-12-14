// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、FUN_00332af8、av_bprintf、av_bprint_finalize、av_dict_set，使用字符串 " "，并访问全局量 LAB_003330f2，根据条件分支处理。
// 名称：FUN_00333048
// 地址：0x333048
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00333048(uint param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                int param_6,undefined4 param_7)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  int local_42c;
  undefined1 auStack_428 [1028];

  if ((param_1 - 1 < 0x3ffffffe) && (param_1 << 1 <= (uint)(param_4[1] - *param_4))) {
    av_bprint_init(auStack_428,param_1 * 10,0xffffffff);
    if (param_6 == 0) {
      if (param_3 == 0) {
        if (8 < (int)param_1) {
          uVar5 = 0;
          do {
            uVar2 = FUN_00332af8(param_4,param_5);
            while (uVar5 != 0) {
              pcVar4 = ", ";
              if ((uVar5 & 7) == 0) {
                pcVar4 = "\n";
              }
              uVar5 = uVar5 + 1;
              av_bprintf(auStack_428,"%s%5i",pcVar4,uVar2);
              if (param_1 == uVar5) goto LAB_003330f2;
              uVar2 = FUN_00332af8(param_4,param_5);
            }
            uVar5 = 1;
            av_bprintf(auStack_428,"%s%5i","\n",uVar2);
          } while( true );
        }
        uVar5 = 0;
        do {
          uVar2 = FUN_00332af8(param_4,param_5);
          bVar6 = uVar5 == 0;
          uVar5 = uVar5 + 1;
          if (bVar6) {
            pcVar4 = "";
          }
          else {
            pcVar4 = ", ";
          }
          av_bprintf(auStack_428,"%s%5i",pcVar4,uVar2);
        } while (param_1 != uVar5);
      }
      else {
        uVar5 = 0;
        do {
          uVar2 = FUN_00332af8(param_4,param_5);
          if (uVar5 == 0) {
            av_bprintf(auStack_428,"%s%5i",&DAT_0040159c,uVar2);
            if (param_1 == 1) break;
            uVar2 = FUN_00332af8(param_4,param_5);
            uVar5 = 1;
          }
          uVar5 = uVar5 + 1;
          av_bprintf(auStack_428,"%s%5i",param_3,uVar2);
        } while (param_1 != uVar5);
      }
    }
    else if (param_3 == 0) {
      if ((int)param_1 < 9) {
        uVar5 = 0;
        do {
          sVar1 = FUN_00332af8(param_4,param_5);
          bVar6 = uVar5 == 0;
          uVar5 = uVar5 + 1;
          if (bVar6) {
            pcVar4 = "";
          }
          else {
            pcVar4 = ", ";
          }
          av_bprintf(auStack_428,"%s%5i",pcVar4,(int)sVar1);
        } while (param_1 != uVar5);
      }
      else {
        uVar5 = 0;
        do {
          sVar1 = FUN_00332af8(param_4,param_5);
          pcVar4 = "\n";
          if ((uVar5 != 0) && (pcVar4 = "\n", (uVar5 & 7) != 0)) {
            pcVar4 = ", ";
          }
          uVar5 = uVar5 + 1;
          av_bprintf(auStack_428,"%s%5i",pcVar4,(int)sVar1);
        } while (param_1 != uVar5);
      }
    }
    else {
      uVar5 = 0;
      do {
        sVar1 = FUN_00332af8(param_4,param_5);
        iVar3 = (int)sVar1;
        if (uVar5 == 0) {
          av_bprintf(auStack_428,"%s%5i",&DAT_0040159c,iVar3);
          uVar5 = 1;
          if (param_1 == 1) break;
          sVar1 = FUN_00332af8(param_4,param_5);
          iVar3 = (int)sVar1;
        }
        uVar5 = uVar5 + 1;
        av_bprintf(auStack_428,"%s%5i",param_3,iVar3);
      } while (param_1 != uVar5);
    }
LAB_003330f2:
    iVar3 = av_bprint_finalize(auStack_428,&local_42c);
    if (iVar3 == 0) {
      if (local_42c == 0) {
        iVar3 = -0xc;
      }
      else {
        av_dict_set(param_7,param_2,local_42c,8);
      }
    }
  }
  else {
    iVar3 = -0x41444e49;
  }
  return iVar3;
}
