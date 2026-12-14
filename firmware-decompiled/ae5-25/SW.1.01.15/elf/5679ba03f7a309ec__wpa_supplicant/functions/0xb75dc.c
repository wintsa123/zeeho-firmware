// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strtoul、__ctype_b_loc、strstr、atoi、FUN_00020e90，使用字符串 "nested="，并访问全局量 LAB_000b767a，根据条件分支处理。
// 名称：FUN_000b75dc
// 地址：0xb75dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b75dc(int param_1,char *param_2,undefined4 param_3)

{
  ulong uVar1;
  ushort **ppuVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;
  void *__ptr;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  byte *__s;
  code *pcVar9;
  byte *local_2c [2];

  uVar1 = strtoul(param_2,(char **)local_2c,0x10);
  ppuVar2 = __ctype_b_loc();
  if ((int)((uint)(*ppuVar2)[*local_2c[0]] << 0x1f) < 0) {
    uVar3 = strtoul((char *)local_2c[0],(char **)local_2c,10);
    if (*local_2c[0] == 0) {
LAB_000b767a:
      uVar5 = 0;
      __ptr = (void *)0x0;
LAB_000b767e:
      local_2c[0] = (byte *)strstr(param_2,"nested=");
      if (local_2c[0] == (byte *)0x0) {
        uVar7 = 2;
      }
      else {
        iVar8 = atoi((char *)(local_2c[0] + 7));
        uVar7 = 0;
        if (iVar8 != 0) {
          uVar7 = 1;
        }
      }
      iVar8 = FUN_00020e90(0x7ff);
      if (iVar8 != 0) {
        pcVar9 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x188);
        if (pcVar9 == (code *)0x0) {
          iVar6 = -1;
        }
        else {
          iVar6 = (*pcVar9)(*(undefined4 *)(param_1 + 0x128),uVar1,uVar3,__ptr,uVar5,uVar7,iVar8);
          if (iVar6 == 0) {
            iVar6 = FUN_0001faa0(param_3,0x1000,*(undefined4 *)(iVar8 + 8),
                                 *(undefined4 *)(iVar8 + 4));
          }
        }
        FUN_00020f40(iVar8);
        free(__ptr);
        return iVar6;
      }
      free(__ptr);
    }
    else {
      __s = local_2c[0] + 1;
      if (-1 < (int)((uint)(*ppuVar2)[*local_2c[0]] << 0x1f)) goto LAB_000b7608;
      local_2c[0] = __s;
      pcVar4 = strchr((char *)__s,0x20);
      if (pcVar4 == (char *)0x0) {
        uVar5 = strlen((char *)__s);
      }
      else {
        uVar5 = (int)pcVar4 - (int)__s;
      }
      if (uVar5 == 0) goto LAB_000b767a;
      uVar5 = uVar5 >> 1;
      __ptr = malloc(uVar5);
      if (__ptr != (void *)0x0) {
        iVar8 = FUN_0001f8f2(__s,__ptr,uVar5);
        if (iVar8 != 0) {
          FUN_000204c8(2,&LAB_0014370a);
          free(__ptr);
          goto LAB_000b7608;
        }
        goto LAB_000b767e;
      }
    }
    iVar8 = -1;
  }
  else {
LAB_000b7608:
    iVar8 = -0x16;
  }
  return iVar8;
}
