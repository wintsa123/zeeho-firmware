// 功能：实现 mbedtls_debug_print_buf：输出日志或调试信息；调用 snprintf、FUN_000236d8，使用字符串 "dumping \'%s\' (%u bytes) "，并访问全局量 DAT_00053738，根据条件分支处理。
// 名称：mbedtls_debug_print_buf
// 地址：0x23910
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_print_buf
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               int param_6,uint param_7)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint param3;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined1 uStack_244;
  undefined3 local_243;
  undefined4 uStack_240;
  undefined1 uStack_23c;
  char acStack_238 [532];

  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x10) != 0)) && (param_2 <= DAT_00053738)) {
    uVar6 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    snprintf(acStack_238,0x200,"dumping \'%s\' (%u bytes)\n",param_5,param_7);
    FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_238);
    iVar4 = 0;
    param3 = 0;
    uStack_244 = (undefined1)uVar8;
    local_243 = (undefined3)uVar6;
    uStack_240._1_3_ = (undefined3)uVar7;
    uStack_240 = CONCAT31(uStack_240._1_3_,(char)((uint)uVar6 >> 0x18));
    uStack_23c = (undefined1)((uint)uVar7 >> 0x18);
    pbVar5 = (byte *)(param_6 + -1);
    local_24c = uVar6;
    uStack_248 = uVar7;
    while (param3 != param_7) {
      if (param3 == 0x1000) goto LAB_000239a8;
      uVar3 = param3 & 0xf;
      if (uVar3 == 0) {
        if (param3 != 0) {
          snprintf(acStack_238 + iVar4,0x200 - iVar4,"  %s\n",(char *)&local_24c);
          FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_238);
          uStack_244 = (undefined1)uVar8;
          local_243 = (undefined3)uVar6;
          uStack_240._1_3_ = (undefined3)uVar7;
          uStack_240 = CONCAT31(uStack_240._1_3_,(char)((uint)uVar6 >> 0x18));
          uStack_23c = (undefined1)((uint)uVar7 >> 0x18);
          iVar4 = 0;
          local_24c = uVar6;
          uStack_248 = uVar7;
        }
        iVar1 = snprintf(acStack_238 + iVar4,0x200 - iVar4,"%04x: ",param3);
        iVar4 = iVar4 + iVar1;
      }
      pbVar5 = pbVar5 + 1;
      param3 = param3 + 1;
      iVar1 = snprintf(acStack_238 + iVar4,0x200 - iVar4," %02x",(uint)*pbVar5);
      bVar2 = *pbVar5;
      if (0x5e < bVar2 - 0x20) {
        bVar2 = 0x2e;
      }
      acStack_238[uVar3 - 0x14] = bVar2;
      iVar4 = iVar4 + iVar1;
    }
    if (param_7 != 0) {
      while( true ) {
        if ((param_7 & 0xf) == 0) break;
        param_7 = param_7 + 1;
        iVar1 = snprintf(acStack_238 + iVar4,0x200 - iVar4,"   ");
        iVar4 = iVar4 + iVar1;
      }
LAB_000239a8:
      snprintf(acStack_238 + iVar4,0x200 - iVar4,"  %s\n",(char *)&local_24c);
      FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_238);
    }
  }
  return;
}
