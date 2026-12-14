// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nss_hash、FUN_41e2f064、bcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e2a074
// 地址：0x41e2a074
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e2a074(uint param_1,void *param_2,size_t param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;

  uVar1 = __nss_hash(param_2,param_3);
  iVar4 = *param_4;
  uVar7 = param_4[4];
  FUN_41e2f064(uVar1,*(undefined4 *)(iVar4 + 0x28));
  iVar4 = *(int *)(iVar4 + (extraout_r1 + 0x1e) * 4);
  if ((iVar4 != -1) && (iVar4 + 0x1cU <= uVar7)) {
    iVar8 = param_4[1];
    pbVar3 = (byte *)(iVar8 + iVar4);
    if (((uint)pbVar3 & 3) == 0) {
      uVar5 = uVar7 / 0x28;
      iVar6 = 0;
      while( true ) {
        if ((((*pbVar3 == param_1) && (*(size_t *)(pbVar3 + 4) == param_3)) &&
            (param_3 + *(int *)(pbVar3 + 8) <= uVar7)) &&
           ((iVar2 = bcmp(param_2,(void *)(*(int *)(pbVar3 + 8) + iVar8),param_3), iVar2 == 0 &&
            (iVar2 = *(int *)(pbVar3 + 0x14), iVar2 + 0x18U <= uVar7)))) {
          uVar9 = iVar8 + iVar2;
          if ((uVar9 & 7) != 0) {
            return 0;
          }
          if (((*(char *)(uVar9 + 0x12) != '\0') &&
              ((uint)(*(int *)(iVar8 + iVar2) + iVar2) <= uVar7)) &&
             ((uint)(iVar2 + param_5 + 0x18) <= uVar7)) {
            return uVar9;
          }
        }
        iVar2 = *(int *)(pbVar3 + 0x10);
        if (iVar2 == iVar4) {
          return 0;
        }
        bVar10 = uVar5 == 0;
        uVar5 = uVar5 - 1;
        if (bVar10) {
          return 0;
        }
        if (iVar6 != 0) {
          if ((iVar8 + iVar4 & 3U) != 0) {
            return 0;
          }
          if (uVar7 < iVar4 + 0x1cU) {
            return 0;
          }
          iVar4 = *(int *)(iVar8 + iVar4 + 0x10);
        }
        iVar6 = 1 - iVar6;
        if (iVar2 == -1) {
          return 0;
        }
        if (uVar7 < iVar2 + 0x1cU) break;
        pbVar3 = (byte *)(iVar2 + iVar8);
        if (((uint)pbVar3 & 3) != 0) {
          return 0;
        }
      }
      return 0;
    }
  }
  return 0;
}
