// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、strcmp、FUN_0003a15c，使用字符串 "empty value:%s"，并访问全局量 PTR_s_IND_LE_ADV_POWER_000b0fe4，根据条件分支处理。
// 名称：FUN_0003a25c
// 地址：0x3a25c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003a25c(char *param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  byte *__dest;
  byte *pbVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  byte *__s2;
  byte *pbVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;

  iVar2 = __stack_chk_guard;
  sVar3 = strlen(param_1);
  __dest = malloc(sVar3 + 1);
  memcpy(__dest,param_1,sVar3 + 1);
  uVar8 = (uint)*__dest;
  __s2 = __dest;
  if (uVar8 - 9 < 2 || (uVar8 == 0xd || uVar8 == 0x20)) {
    do {
      __s2 = __s2 + 1;
      uVar8 = (uint)*__s2;
    } while (uVar8 - 9 < 2 || (uVar8 == 0xd || uVar8 == 0x20));
  }
  if ((uVar8 & 0xdf) != 0 && (uVar8 != 0xd && uVar8 != 0x3d)) {
    pbVar4 = __s2;
    do {
      pbVar4 = pbVar4 + 1;
      uVar8 = (uint)*pbVar4;
    } while ((*pbVar4 & 0xdf) != 0 && (1 < uVar8 - 9 && (uVar8 != 0x3d && uVar8 != 0xd)));
    if (__s2 != pbVar4) {
      while (uVar8 != 0x3d) {
        *pbVar4 = 0;
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
      }
      pbVar9 = pbVar4 + 1;
      *pbVar4 = 0;
      bVar1 = pbVar4[1];
      while( true ) {
        uVar8 = (uint)bVar1;
        if (1 < uVar8 - 9 && (uVar8 != 0xd && uVar8 != 0x20)) break;
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
      }
      if (uVar8 != 0xd && (bVar1 & 0xdf) != 0) {
        pbVar4 = pbVar9;
        do {
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
        } while (bVar1 != 0xd && (1 < bVar1 - 9 && (bVar1 & 0xdf) != 0));
        if (pbVar9 != pbVar4) {
          *pbVar4 = 0;
          ppuVar10 = &PTR_s_IND_LE_ADV_POWER_000b0fe4;
          iVar7 = 0;
          do {
            ppuVar10 = ppuVar10 + 1;
            iVar5 = strcmp(*ppuVar10,(char *)__s2);
            if (iVar5 == 0) {
              pvVar6 = malloc(0x51);
              *(void **)(commands + iVar7 * 4) = pvVar6;
              FUN_0003a15c(pvVar6,pbVar9);
              break;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x98);
          iVar7 = 0;
          puVar11 = (undefined4 *)0xb0e18;
          do {
            puVar11 = puVar11 + 1;
            iVar5 = strcmp((char *)*puVar11,(char *)__s2);
            if (iVar5 == 0) {
              pvVar6 = malloc(0x51);
              *(void **)(indicates + iVar7 * 4) = pvVar6;
              FUN_0003a15c(pvVar6,pbVar9);
              break;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x73);
          goto LAB_0003a40e;
        }
      }
      iVar7 = FUN_0001e62c();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_00088cf8,"empty value:%s",param_1);
      }
      goto LAB_0003a40e;
    }
  }
  iVar7 = FUN_0001e62c();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
    __android_log_print(6,&DAT_00088cf8,"empty  key:%s",param_1);
  }
LAB_0003a40e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  free(__dest);
  return;
}
