// 功能：实现 mbedtls_debug_print_crt：输出日志或调试信息；调用 snprintf、FUN_000236d8、mbedtls_x509_crt_info、memcpy、mbedtls_pk_debug，使用字符串 "%s #%d: "，并访问全局量 DAT_00053738，根据条件分支处理。
// 名称：mbedtls_debug_print_crt
// 地址：0x23aa8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_print_crt
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               int param_6)

{
  int iVar1;
  char *__src;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int local_84c;
  char acStack_838 [15];
  undefined1 local_829;
  char acStack_828 [512];
  int local_628 [4];
  undefined4 local_618;
  undefined4 uStack_614;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  char acStack_428 [1028];

  if ((((*param_1 != 0) && (*(int *)(*param_1 + 0x10) != 0)) && (param_6 != 0)) &&
     (param_2 <= DAT_00053738)) {
    local_84c = 0;
    do {
      local_84c = local_84c + 1;
      snprintf(acStack_828,0x200,"%s #%d:\n",param_5,local_84c);
      FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_828);
      mbedtls_x509_crt_info(acStack_428,0x3ff,&DAT_0003ffde,param_6);
      __src = acStack_428;
      pcVar3 = acStack_428;
      while( true ) {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
        if (*pcVar2 == '\0') break;
        if (*pcVar2 == '\n') {
          pcVar2 = pcVar2 + (1 - (int)__src);
          if ((char *)0x1fe < pcVar2) {
            pcVar2 = (char *)0x1ff;
          }
          memcpy(local_628,__src,(size_t)pcVar2);
          iVar1 = *param_1;
          *(char *)((int)local_628 + (int)pcVar2) = '\0';
          FUN_000236d8(iVar1,param_2,param_3,param_4,local_628);
          __src = pcVar3;
        }
      }
      local_628[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_628[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_628[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_610 = 0;
      local_628[0] = 0;
      local_618 = 0;
      uStack_60c = 0;
      uStack_614 = local_628[1];
      uStack_608 = local_628[1];
      iVar1 = mbedtls_pk_debug(param_6 + 0xbc,local_628);
      if (iVar1 == 0) {
        iVar1 = 0;
        piVar4 = local_628;
        do {
          if (*piVar4 == 0) break;
          snprintf(acStack_838,0x10,"%s%s","crt->",(char *)piVar4[1]);
          local_829 = 0;
          if (*piVar4 == 1) {
            mbedtls_debug_print_mpi(param_1,param_2,param_3,param_4,acStack_838,piVar4[2]);
          }
          else {
            FUN_000236d8(*param_1,param_2,param_3,param_4,"should not happen\n");
          }
          iVar1 = iVar1 + 1;
          piVar4 = piVar4 + 3;
        } while (iVar1 != 3);
      }
      else {
        FUN_000236d8(*param_1,param_2,param_3,param_4,"invalid PK context\n");
      }
      param_6 = *(int *)(param_6 + 0x134);
    } while (param_6 != 0);
  }
  return;
}
