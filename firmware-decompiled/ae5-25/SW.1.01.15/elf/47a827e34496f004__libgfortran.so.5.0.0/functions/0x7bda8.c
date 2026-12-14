// 功能：实现 _gfortran_mmaxloc2_8_s1：处理相关业务逻辑；调用 FUN_00023b80、memcmp，使用字符串 "Funny sized logical array"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_mmaxloc2_8_s1
// 地址：0x7bda8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

longlong _gfortran_mmaxloc2_8_s1(int *param_1,undefined4 *param_2,int param_3,size_t param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__s1;
  void *__s2;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;

  iVar6 = (param_1[8] + 1) - param_1[7];
  if (0 < iVar6) {
    iVar7 = param_2[2];
    pcVar5 = (char *)*param_2;
    iVar3 = param_1[6];
    bVar10 = (iVar7 - 4U & 0xfffffffb) == 0;
    bVar11 = iVar7 != 2;
    bVar12 = iVar7 != 1;
    iVar9 = iVar3 * param_4;
    if (bVar10 || (!bVar12 || !bVar11)) {
      iVar3 = 1;
    }
    if (!bVar10 && (bVar12 && bVar11)) {
      iVar3 = 0;
    }
    if ((bVar10 || bVar12) && (!bVar10 && bVar11)) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(iVar3,"Funny sized logical array");
    }
    iVar4 = param_2[6];
    iVar3 = 0;
    do {
      if (*pcVar5 != '\0') {
        if (iVar6 == iVar3) {
          return 0;
        }
        iVar8 = iVar3 + 1;
        __s1 = (void *)(iVar3 * iVar9 + *param_1);
        iVar3 = iVar8;
        if (iVar8 <= iVar6) {
          __s2 = __s1;
          do {
            if (*pcVar5 != '\0') {
              if (param_3 == 0) {
                iVar2 = memcmp(__s1,__s2,param_4);
                uVar1 = (uint)(0 < iVar2);
              }
              else {
                uVar1 = memcmp(__s1,__s2,param_4);
                uVar1 = ~uVar1 >> 0x1f;
              }
              if (uVar1 != 0) {
                iVar3 = iVar8;
                __s2 = __s1;
              }
            }
            iVar8 = iVar8 + 1;
            __s1 = (void *)((int)__s1 + iVar9);
            pcVar5 = pcVar5 + iVar4 * iVar7;
          } while (iVar6 + 1 != iVar8);
        }
        return (longlong)iVar3;
      }
      iVar3 = iVar3 + 1;
      pcVar5 = pcVar5 + iVar4 * iVar7;
    } while (iVar6 != iVar3);
  }
  return 0;
}
