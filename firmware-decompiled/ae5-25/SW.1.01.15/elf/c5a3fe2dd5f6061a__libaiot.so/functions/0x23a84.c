// 功能：实现 mbedtls_debug_print_mpi：输出日志或调试信息；调用 snprintf、FUN_000236d8，使用字符串 "value of \'%s\' (%d bits) is: "，并访问全局量 DAT_00053738，根据条件分支处理。
// 名称：mbedtls_debug_print_mpi
// 地址：0x23a84
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_debug_print_mpi
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,char *param_5,
               int param_6)

{
  char *__s;
  int iVar1;
  size_t __maxlen;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  char acStack_228 [528];

  if ((((*param_1 == 0) || (*(int *)(*param_1 + 0x10) == 0)) || (param_6 == 0)) ||
     (DAT_00053738 < param_2)) {
    return;
  }
  iVar4 = *(int *)(param_6 + 4);
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
  } while (*(int *)(*(int *)(param_6 + 8) + iVar4 * 4) == 0);
  uVar2 = 0x1f;
  do {
    if ((int)((*(uint *)(*(int *)(param_6 + 8) + iVar4 * 4) >> (uVar2 & 0xff)) << 0x1f) < 0) break;
    bVar7 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar7);
  snprintf(acStack_228,0x200,"value of \'%s\' (%d bits) is:\n",param_5,uVar2 + iVar4 * 0x20 + 1);
  iVar3 = 0;
  FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_228);
  bVar7 = true;
  uVar2 = 0;
  for (; iVar4 != -1; iVar4 = iVar4 + -1) {
    if ((!bVar7) || (*(int *)(*(int *)(param_6 + 8) + iVar4 * 4) != 0)) {
      uVar5 = 0x18;
      do {
        if ((!bVar7) ||
           ((*(uint *)(*(int *)(param_6 + 8) + iVar4 * 4) >> (uVar5 & 0xff) & 0xff) != 0)) {
          if (((uVar2 & 0xf) == 0) && (uVar2 != 0)) {
            snprintf(acStack_228 + iVar3,0x200 - iVar3,"\n");
            FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_228);
            iVar3 = 0;
          }
          uVar2 = uVar2 + 1;
          iVar1 = snprintf(acStack_228 + iVar3,0x200 - iVar3," %02x",
                           *(uint *)(*(int *)(param_6 + 8) + iVar4 * 4) >> (uVar5 & 0xff) & 0xff);
          bVar7 = false;
          iVar3 = iVar3 + iVar1;
        }
        bVar6 = uVar5 != 0;
        uVar5 = uVar5 - 8;
      } while (bVar6);
    }
  }
  if (bVar7) {
    __maxlen = 0x200 - iVar3;
    __s = acStack_228 + iVar3;
    iVar3 = iVar3 + 3;
    snprintf(__s,__maxlen," 00");
  }
  snprintf(acStack_228 + iVar3,0x200 - iVar3,"\n");
  FUN_000236d8(*param_1,param_2,param_3,param_4,acStack_228);
  return;
}
