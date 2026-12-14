// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN_000808a0、memcmp、snprintf、av_strlcpy，使用字符串 "false"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080b78
// 地址：0x80b78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00080b78(byte *param_1,byte *param_2,char *param_3,char *param_4,size_t param_5)

{
  byte bVar1;
  ushort uVar2;
  size_t __n;
  int iVar3;
  ushort *__s1;
  char *pcVar4;
  size_t sVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;

  __n = strlen(param_3);
  bVar1 = *param_1;
  bVar8 = 2 < bVar1;
  if (bVar1 != 3) {
    bVar8 = param_1 <= param_2;
  }
  if (bVar8 && (bVar1 != 3 && param_2 != param_1)) {
    do {
      iVar3 = FUN_000808a0(param_1,param_2);
      param_1 = param_1 + iVar3;
      if (iVar3 < 0) {
        param_1 = param_2;
        break;
      }
      bVar8 = 2 < *param_1;
      if (*param_1 != 3) {
        bVar8 = param_2 <= param_1;
      }
    } while (!bVar8);
  }
  if (2 < (int)param_2 - (int)param_1) {
    __s1 = (ushort *)(param_1 + 3);
    sVar5 = (*(ushort *)(param_1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 1) >> 8);
    if (sVar5 != 0) {
      while (pbVar6 = (byte *)((int)__s1 + sVar5), (int)sVar5 < (int)param_2 - (int)__s1) {
        if ((__n == sVar5) && (iVar3 = memcmp(__s1,param_3,__n), iVar3 == 0)) {
          bVar1 = *pbVar6;
          if (bVar1 == 1) {
            if (pbVar6[1] == 0) {
              pcVar4 = "false";
            }
            else {
              pcVar4 = "true";
            }
            snprintf(param_4,param_5,"%s",pcVar4);
            return 0;
          }
          if (bVar1 != 2) {
            if (bVar1 == 0) {
              uVar7 = (uint)((ulonglong)*(undefined8 *)(pbVar6 + 1) >> 0x20);
              uVar9 = (uint)*(undefined8 *)(pbVar6 + 1);
              snprintf(param_4,param_5,"%g",0,
                       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18,
                       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                       uVar9 >> 0x18);
              return 0;
            }
            return 0xffffffff;
          }
          uVar7 = (*(ushort *)(pbVar6 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar6 + 1) >> 8);
          if ((int)uVar7 < (int)param_5) {
            param_5 = uVar7 + 1;
          }
          av_strlcpy(param_4,pbVar6 + 3,param_5);
          return 0;
        }
        iVar3 = FUN_000808a0(pbVar6,param_2);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        if ((int)param_2 - (int)pbVar6 <= iVar3) {
          return 0xffffffff;
        }
        __s1 = (ushort *)((int)(pbVar6 + iVar3) + 2);
        uVar2 = *(ushort *)(pbVar6 + iVar3);
        sVar5 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
        if (sVar5 == 0) {
          return 0xffffffff;
        }
      }
    }
  }
  return 0xffffffff;
}
