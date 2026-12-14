// 功能：实现 _nss_netgroup_parseline：处理相关业务逻辑；调用 __ctype_b_loc、memcpy、FUN_000144b8，操作全局量 LAB_000147a0、LAB_00014776，根据条件分支处理，包含循环遍历。
// 名称：_nss_netgroup_parseline
// 地址：0x14720
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_netgroup_parseline
          (undefined4 *param_1,undefined4 *param_2,void *param_3,uint param_4,undefined4 *param_5)

{
  byte bVar1;
  ushort **ppuVar2;
  undefined4 uVar3;
  size_t __n;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;

  pbVar8 = (byte *)*param_1;
  if (pbVar8 == (byte *)0x0) {
    return 0;
  }
  ppuVar2 = __ctype_b_loc();
  do {
    pbVar10 = pbVar8;
    uVar4 = (uint)*pbVar10;
    pbVar8 = pbVar10 + 1;
  } while ((int)((uint)(*ppuVar2)[uVar4] << 0x12) < 0);
  if (uVar4 == 0x28) {
    pbVar10 = pbVar10 + 1;
    pbVar8 = pbVar10;
    do {
      pbVar5 = pbVar8 + 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar5;
      if (bVar1 == 0x2c) goto LAB_000147a0;
    } while (bVar1 != 0);
  }
  else if (uVar4 != 0) {
    pbVar8 = pbVar10;
    do {
      pbVar5 = pbVar8;
      pbVar8 = pbVar5 + 1;
      bVar1 = *pbVar8;
      if (bVar1 == 0) {
        if (pbVar10 == pbVar8) goto LAB_00014776;
        param_2[1] = pbVar10;
        *param_2 = 1;
        *pbVar8 = bVar1;
        goto LAB_0001481c;
      }
    } while (-1 < (int)((uint)(*ppuVar2)[bVar1] << 0x12));
    if (pbVar10 != pbVar8) {
      param_2[1] = pbVar10;
      *param_2 = 1;
      *pbVar8 = 0;
      pbVar8 = pbVar5 + 2;
LAB_0001481c:
      *param_1 = pbVar8;
      param_2[7] = 0;
      return 1;
    }
  }
LAB_00014776:
  if (param_2[7] == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
  while (bVar1 != 0) {
LAB_000147a0:
    pbVar6 = pbVar8 + 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar6;
    if (bVar1 == 0x2c) goto LAB_000147b0;
  }
  goto LAB_00014776;
LAB_000147b0:
  do {
    pbVar7 = pbVar8 + 1;
    bVar1 = *pbVar8;
    if (bVar1 == 0x29) {
      __n = (int)pbVar7 - (int)pbVar10;
      if (param_4 < __n) {
        *param_5 = 0x22;
        return 0xfffffffe;
      }
      iVar9 = ((int)pbVar5 - (int)pbVar10) + (int)param_3;
      memcpy(param_3,pbVar10,__n);
      *param_2 = 0;
      *(undefined1 *)(iVar9 + -1) = 0;
      iVar11 = ((int)pbVar6 - (int)pbVar10) + (int)param_3;
      uVar3 = FUN_000144b8(param_3);
      param_2[1] = uVar3;
      *(undefined1 *)(iVar11 + -1) = 0;
      uVar3 = FUN_000144b8(iVar9);
      param_2[2] = uVar3;
      *(undefined1 *)((int)param_3 + (__n - 1)) = 0;
      uVar3 = FUN_000144b8(iVar11);
      param_2[3] = uVar3;
      *param_1 = pbVar7;
      param_2[7] = 0;
      return 1;
    }
    pbVar8 = pbVar7;
  } while (bVar1 != 0);
  goto LAB_00014776;
}
