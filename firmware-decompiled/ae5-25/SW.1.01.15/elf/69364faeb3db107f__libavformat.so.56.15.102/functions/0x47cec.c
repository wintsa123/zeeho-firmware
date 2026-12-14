// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio_r8、memset、avio_read、snprintf、av_dict_set，使用字符串 "%s_V1"，并访问全局量 DAT_000b6588，根据条件分支处理。
// 名称：FUN_00047cec
// 地址：0x47cec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00047cec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char *param_5
                 )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s1;
  int local_164 [2];
  char *local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined2 local_134;
  undefined2 uStack_132;
  undefined2 uStack_130;
  undefined2 uStack_12e;
  undefined2 uStack_12c;
  uint local_128 [65];

  if (param_3 < 1) {
    return;
  }
  local_164[0] = param_3;
  iVar1 = avio_r8(param_2);
  iVar3 = local_164[0] + -1;
  local_164[0] = iVar3;
  if (iVar1 == 0) {
    memset(local_128,0,0x100);
    if (0xfe < iVar3) {
      iVar3 = 0xff;
    }
    avio_read(param_2,local_128,iVar3);
    uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_134 = 0;
    local_15c = (char *)0x0;
    local_14c = 0;
    local_144 = 0;
    local_13c = 0;
    uStack_132 = 0;
    uStack_130 = 0;
    uStack_12e = (undefined2)uStack_158;
    uStack_12c = (undefined2)((uint)uStack_158 >> 0x10);
    uStack_148 = uStack_158;
    uStack_140 = uStack_158;
    uStack_138 = uStack_158;
    snprintf((char *)&local_15c,0x32,"%s_V1",param_5);
    av_dict_set(param_4,&local_15c,local_128,0);
    return;
  }
  iVar3 = FUN_00047a20(param_1,param_2,iVar1,&local_15c,local_164);
  __s1 = param_5;
  if (iVar3 < 0) {
    av_log(param_1,0x10,"Error reading frame %s, skipped\n",param_5);
    return;
  }
  iVar3 = strcmp(param_5,"TCON");
  if ((iVar3 == 0) || (iVar3 = strcmp(__s1,"TCO"), iVar3 == 0)) {
    iVar3 = __isoc99_sscanf(local_15c,&DAT_000b6588,local_128);
    if (((iVar3 != 1) && (iVar3 = __isoc99_sscanf(local_15c,"%d",local_128), iVar3 != 1)) ||
       (0x93 < local_128[0])) {
      __s1 = param_5;
      goto LAB_00047d66;
    }
    av_freep(&local_15c);
    local_15c = (char *)av_strdup((&PTR_s_Blues_000df280)[local_128[0]]);
    uVar2 = 0x18;
  }
  else {
LAB_00047d66:
    iVar3 = strcmp(__s1,"TXXX");
    if ((iVar3 == 0) || (iVar3 = strcmp(__s1,"TXX"), iVar3 == 0)) {
      param_5 = local_15c;
      iVar1 = FUN_00047a20(param_1,param_2,iVar1,&local_15c,local_164);
      if (iVar1 < 0) {
        av_log(param_1,0x10,"Error reading frame %s, skipped\n",param_5);
        av_freep(&param_5);
        return;
      }
      uVar2 = 0x1c;
    }
    else {
      if (*local_15c != '\0') {
        uVar2 = 0x18;
        goto LAB_00047d8e;
      }
      av_freep(&local_15c);
      uVar2 = 0x18;
    }
  }
  __s1 = param_5;
  if (local_15c == (char *)0x0) {
    return;
  }
LAB_00047d8e:
  av_dict_set(param_4,__s1,local_15c,uVar2);
  return;
}
