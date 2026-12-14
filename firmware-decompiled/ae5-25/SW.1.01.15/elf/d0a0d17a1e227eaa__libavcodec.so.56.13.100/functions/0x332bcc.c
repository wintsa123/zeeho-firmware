// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、FUN_00332b24、av_bprintf、av_bprint_finalize、av_dict_set，使用字符串 "%s%7i:%-7i"，并访问全局量 DAT_0040159c，根据条件分支处理。
// 名称：FUN_00332bcc
// 地址：0x332bcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00332bcc(uint param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  char *local_43c;
  int local_42c;
  undefined1 auStack_428 [1028];

  if ((param_1 - 1 < 0xffffffe) && (param_1 << 3 <= (uint)(param_4[1] - *param_4))) {
    av_bprint_init(auStack_428,param_1 * 10,0xffffffff);
    if (param_3 == 0) {
      if ((int)param_1 < 5) {
        local_43c = ", ";
        uVar5 = 0;
        do {
          uVar1 = FUN_00332b24(param_4,param_5);
          uVar2 = FUN_00332b24(param_4,param_5);
          bVar6 = uVar5 == 0;
          uVar5 = uVar5 + 1;
          pcVar4 = local_43c;
          if (bVar6) {
            pcVar4 = "";
          }
          av_bprintf(auStack_428,"%s%7i:%-7i",pcVar4,uVar1,uVar2);
        } while (param_1 != uVar5);
      }
      else {
        local_43c = ", ";
        uVar5 = 0;
        do {
          uVar1 = FUN_00332b24(param_4,param_5);
          uVar2 = FUN_00332b24(param_4,param_5);
          pcVar4 = "\n";
          if ((uVar5 != 0) && (pcVar4 = "\n", (uVar5 & 3) != 0)) {
            pcVar4 = local_43c;
          }
          uVar5 = uVar5 + 1;
          av_bprintf(auStack_428,"%s%7i:%-7i",pcVar4,uVar1,uVar2);
        } while (param_1 != uVar5);
      }
    }
    else {
      uVar5 = 0;
      do {
        while( true ) {
          uVar1 = FUN_00332b24(param_4,param_5);
          uVar2 = FUN_00332b24(param_4,param_5);
          if (uVar5 != 0) break;
          av_bprintf(auStack_428,"%s%7i:%-7i",&DAT_0040159c,uVar1,uVar2);
          uVar5 = 1;
          if (param_1 == 1) goto LAB_00332c58;
        }
        uVar5 = uVar5 + 1;
        av_bprintf(auStack_428,"%s%7i:%-7i",param_3,uVar1,uVar2);
      } while (param_1 != uVar5);
    }
LAB_00332c58:
    iVar3 = av_bprint_finalize(auStack_428,&local_42c);
    if (iVar3 == 0) {
      if (local_42c == 0) {
        iVar3 = -0xc;
      }
      else {
        av_dict_set(param_6,param_2,local_42c,8);
      }
    }
  }
  else {
    iVar3 = -0x41444e49;
  }
  return iVar3;
}
