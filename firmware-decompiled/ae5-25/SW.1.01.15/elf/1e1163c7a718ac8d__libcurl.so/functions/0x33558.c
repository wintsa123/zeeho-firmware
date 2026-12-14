// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getifaddrs、freeifaddrs、curl_strequal、inet_ntop、curl_msnprintf，使用字符串 "%s%s"，并访问全局量 LAB_0003361e，根据条件分支处理。
// 名称：FUN_00033558
// 地址：0x33558
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00033558(uint param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  short *psVar4;
  short *__cp;
  undefined1 uVar5;
  bool bVar6;
  int *local_80;
  undefined4 local_7c;
  undefined8 local_78;
  char acStack_70 [68];

  iVar1 = getifaddrs(&local_80);
  if (iVar1 < 0) {
    return false;
  }
  if (local_80 == (int *)0x0) {
    uVar5 = 0;
LAB_0003361e:
    freeifaddrs(local_80);
    return (bool)uVar5;
  }
  bVar6 = false;
  piVar3 = local_80;
LAB_0003358c:
  if ((ushort *)piVar3[3] != (ushort *)0x0) {
    if (*(ushort *)piVar3[3] != param_1) {
      if (bVar6 != false) goto LAB_00033588;
      iVar1 = curl_strequal(piVar3[1],param_4);
      piVar3 = (int *)*piVar3;
      bVar6 = iVar1 != 0;
      goto joined_r0x000335ae;
    }
    iVar1 = curl_strequal(piVar3[1],param_4);
    if (iVar1 == 0) goto LAB_00033588;
    local_78 = 0;
    local_7c = 0;
    psVar4 = (short *)piVar3[3];
    if (param_1 != 10) {
      __cp = psVar4 + 2;
LAB_000335fe:
      pcVar2 = inet_ntop(param_1,__cp,acStack_70,0x40);
      uVar5 = 2;
      curl_msnprintf(param_5,param_6,"%s%s",pcVar2,&local_7c);
      goto LAB_0003361e;
    }
    if (*psVar4 == 10) {
      iVar1 = FUN_000334c4(psVar4);
      if (param_2 == iVar1) {
LAB_000335ec:
        __cp = psVar4 + 4;
        if (param_3 == 0 || *(int *)(psVar4 + 0xc) == param_3) {
          if (*(int *)(psVar4 + 0xc) != 0) {
            curl_msnprintf(&local_7c,0xc,&DAT_0005c798);
          }
          goto LAB_000335fe;
        }
      }
    }
    else if (param_2 == 0) goto LAB_000335ec;
    bVar6 = true;
  }
LAB_00033588:
  piVar3 = (int *)*piVar3;
joined_r0x000335ae:
  if (piVar3 == (int *)0x0) {
    freeifaddrs(local_80);
    return bVar6;
  }
  goto LAB_0003358c;
}
