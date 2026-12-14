// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_rescale_q、av_bprint_init、av_bprint_finalize、strchr、av_bprintf，使用字符串 "/\\_"，并访问全局量 LAB_002928c2，根据条件分支处理。
// 名称：FUN_00292804
// 地址：0x292804
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00292804(int param_1,int param_2,uint *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint __c;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 auStack_428 [1028];

  uVar3 = av_rescale_q(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                       *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),1,100);
  iVar7 = *(int *)(param_4 + 0x30);
  pbVar5 = *(byte **)(param_4 + 0x18);
  if (iVar7 != -1) {
    iVar7 = av_rescale_q(iVar7,iVar7 >> 0x1f,*(undefined4 *)(param_1 + 0x68),
                         *(undefined4 *)(param_1 + 0x6c),1,100);
  }
  av_bprint_init(auStack_428,0,0xffffffff);
  if (((pbVar5 == (byte *)0x0) || (*(int *)(param_4 + 0x1c) < 1)) || (__c = (uint)*pbVar5, __c == 0)
     ) {
    av_bprint_finalize(auStack_428,0);
  }
  else {
    if (__c == 0x20) {
      __c = (uint)pbVar5[1];
      pbVar5 = pbVar5 + 1;
    }
LAB_002928c2:
    if (__c != 0) {
      bVar2 = false;
      while (pcVar4 = strchr("/\\_",__c), pcVar4 != (char *)0x0) {
        if (__c == 0x2f) {
          av_bprintf(auStack_428,"{\\i1}");
          bVar1 = pbVar5[1];
        }
        else {
          if (__c == 0x5c) {
            av_bprintf(auStack_428,"{\\b1}");
          }
          else if (__c == 0x5f) {
            av_bprintf(auStack_428,"{\\u1}");
          }
          bVar1 = pbVar5[1];
        }
        __c = (uint)bVar1;
        bVar2 = true;
        pbVar5 = pbVar5 + 1;
        if (__c == 0) goto LAB_002928fe;
      }
      if (__c != 0x7c) goto code_r0x0029292c;
      goto LAB_00292948;
    }
LAB_002928fe:
    iVar7 = FUN_0008d680(param_2,auStack_428,uVar3,iVar7);
    av_bprint_finalize(auStack_428,0);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  *param_3 = (uint)(*(int *)(param_2 + 0xc) != 0);
  return *(int *)(param_4 + 0x1c);
code_r0x0029292c:
  do {
    while (pbVar6 = pbVar5, !(__c == 0xd || __c == 10)) {
      av_bprint_chars(auStack_428,__c,1);
      __c = (uint)pbVar6[1];
      pbVar5 = pbVar6 + 1;
      if (!(__c != 0x7c && __c != 0)) goto joined_r0x00292976;
    }
    __c = (uint)pbVar6[1];
    pbVar5 = pbVar6 + 1;
  } while (!(__c == 0 || __c == 0x7c));
joined_r0x00292976:
  pbVar5 = pbVar6 + 1;
  if (__c == 0x7c) {
LAB_00292948:
    if (bVar2) {
      av_bprintf(auStack_428,&DAT_0045a390);
    }
    pbVar5 = pbVar5 + 1;
    av_bprintf(auStack_428,&DAT_0051b624);
    __c = (uint)*pbVar5;
  }
  goto LAB_002928c2;
}
