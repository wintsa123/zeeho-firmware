// 功能：校验并打印断言/日志消息：确认首字段为 0x7fffffff 后按参数个数构造 %x 格式串并输出消息与参数值。
// 名称：_VerifyMessage
// 地址：0xc05763f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void _VerifyMessage(int *param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *__s;
  uint uVar6;
  char acStack_114 [4];
  undefined4 uStack_110;
  char acStack_10c [94];
  char acStack_ae [150];

  iVar4 = 0;
  acStack_ae[0] = '\0';
  acStack_ae[1] = '\0';
  mmioset(acStack_ae + 2,0,0x94);
  acStack_114[0] = '\0';
  acStack_114[1] = '\0';
  acStack_114[2] = '\0';
  acStack_114[3] = '\0';
  mmioset(&uStack_110,0,0x60);
  if (*param_1 != 0x7fffffff) {
    gckOS_Print("Signature error");
    return;
  }
  __s = param_1 + 5;
  sVar1 = strlen((char *)__s);
  uVar2 = param_1[4];
  uVar6 = uVar2 - 1;
  iVar3 = 0;
  if (uVar2 == 0) goto LAB_c0576526;
  if (uVar6 < 3) {
LAB_c05764da:
    acStack_114[iVar4] = '%';
    acStack_114[iVar4 + 1] = 'x';
    acStack_114[iVar4 + 2] = ' ';
    if (uVar6 != 0) {
      acStack_114[iVar4 + 3] = '%';
      acStack_114[iVar4 + 4] = 'x';
      acStack_114[iVar4 + 5] = ' ';
      if (uVar6 != 1) {
        acStack_114[iVar4 + 6] = '%';
        acStack_114[iVar4 + 7] = 'x';
        acStack_114[iVar4 + 8] = ' ';
      }
    }
  }
  else {
    uVar5 = uVar2 >> 2;
    builtin_strncpy(acStack_114,"%x %",4);
    uStack_110 = 0x78252078;
    builtin_strncpy(acStack_10c," %x ",4);
    if (uVar5 != 1) {
      builtin_strncpy(acStack_10c + 0xc," %x ",4);
      builtin_strncpy(acStack_10c + 4,"%x %x %x",8);
      if (uVar5 != 2) {
        builtin_strncpy(acStack_10c + 0x18," %x ",4);
        builtin_strncpy(acStack_10c + 0x10,"%x %x %x",8);
        if (uVar5 != 3) {
          builtin_strncpy(acStack_10c + 0x24," %x ",4);
          builtin_strncpy(acStack_10c + 0x1c,"%x %x %x",8);
          if (uVar5 != 4) {
            builtin_strncpy(acStack_10c + 0x30," %x ",4);
            builtin_strncpy(acStack_10c + 0x28,"%x %x %x",8);
            if (uVar5 != 5) {
              builtin_strncpy(acStack_10c + 0x3c," %x ",4);
              builtin_strncpy(acStack_10c + 0x34,"%x %x %x",8);
              if (uVar5 != 6) {
                builtin_strncpy(acStack_10c + 0x48," %x ",4);
                builtin_strncpy(acStack_10c + 0x40,"%x %x %x",8);
                if (uVar5 != 7) {
                  builtin_strncpy(acStack_10c + 0x4c,"%x %x %x %x ",0xc);
                }
              }
            }
          }
        }
      }
    }
    uVar5 = uVar2 & 0xfffffffc;
    uVar6 = uVar6 - uVar5;
    iVar4 = uVar5 * 3;
    if (uVar2 != uVar5) goto LAB_c05764da;
  }
  iVar3 = uVar2 * 3;
LAB_c0576526:
  acStack_114[iVar3] = '\0';
  vsnprintf(acStack_ae,0x96,acStack_114,(__gnuc_va_list)(sVar1 + 1 + (int)__s));
  gckOS_Print("[%d](%d): %s(%d) %s",param_1[1],param_1[2],__s,param_1[3],acStack_ae);
  return;
}
