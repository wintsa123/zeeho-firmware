// 功能：实现 jpeg_make_c_derived_tbl：处理相关业务逻辑；调用 memset，操作全局量 LAB_0001d80a、LAB_0001d83a，根据条件分支处理，包含循环遍历。
// 名称：jpeg_make_c_derived_tbl
// 地址：0x1d758
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_make_c_derived_tbl(int *param_1,int param_2,uint param_3,int *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 local_534;
  byte local_530 [256];
  int aiStack_430 [259];

  local_534 = param_2;
  if (3 < param_3) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x32;
    puVar3[6] = param_3;
    (*(code *)*puVar3)();
  }
  if (local_534 == 0) {
    iVar4 = param_1[param_3 + 0x1a];
  }
  else {
    iVar4 = param_1[param_3 + 0x16];
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x32;
    puVar3[6] = param_3;
    (*(code *)*puVar3)(param_1);
    iVar13 = *param_4;
  }
  else {
    iVar13 = *param_4;
  }
  if (iVar13 == 0) {
    iVar13 = (**(code **)param_1[1])(param_1,1,0x500);
    *param_4 = iVar13;
  }
  iVar10 = 0;
  pbVar7 = (byte *)(iVar4 + 1);
  __n = (size_t)*pbVar7;
  iVar5 = 1;
  while( true ) {
    iVar9 = iVar5 + 1;
    if (__n != 0) {
      memset(local_530 + iVar10,iVar5,__n);
      iVar10 = iVar10 + __n;
    }
    if (iVar9 == 0x11) break;
    pbVar7 = pbVar7 + 1;
    __n = (size_t)*pbVar7;
    iVar5 = iVar9;
    if (0x100 < (int)(__n + iVar10)) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 8;
      (*(code *)*puVar3)();
    }
  }
  iVar5 = 0;
  local_530[iVar10] = 0;
  uVar6 = (uint)local_530[0];
  if (uVar6 != 0) {
    iVar9 = 0;
    uVar8 = uVar6;
LAB_0001d80a:
    do {
      if (uVar6 == uVar8) {
        iVar14 = iVar9 - iVar5;
        piVar2 = aiStack_430 + iVar9;
        pbVar7 = local_530 + iVar9;
        do {
          pbVar7 = pbVar7 + 1;
          uVar6 = (uint)*pbVar7;
          iVar9 = iVar14 + 1 + iVar5;
          piVar2 = piVar2 + 1;
          *piVar2 = iVar5;
          iVar5 = iVar5 + 1;
        } while (uVar6 == uVar8);
        if (1 << (uVar8 & 0xff) <= iVar5) goto LAB_0001d83a;
      }
      else {
        if (iVar5 < 1 << (uVar8 & 0xff)) {
          iVar5 = iVar5 << 1;
          uVar8 = uVar8 + 1;
          goto LAB_0001d80a;
        }
LAB_0001d83a:
        puVar3 = (undefined4 *)*param_1;
        puVar3[5] = 8;
        (*(code *)*puVar3)();
      }
      iVar5 = iVar5 << 1;
      uVar8 = uVar8 + 1;
    } while (uVar6 != 0);
  }
  memset((void *)(iVar13 + 0x400),0,0x100);
  if (local_534 == 0) {
    uVar6 = 0xff;
  }
  else {
    uVar6 = 0xf;
  }
  if (iVar10 != 0) {
    piVar2 = aiStack_430;
    puVar12 = (undefined1 *)((int)&local_534 + 3);
    pbVar7 = (byte *)(iVar4 + 0x10);
    pbVar11 = pbVar7 + iVar10;
    do {
      pbVar7 = pbVar7 + 1;
      uVar8 = (uint)*pbVar7;
      if ((uVar6 < uVar8) || (*(char *)(iVar13 + uVar8 + 0x400) != '\0')) {
        puVar3 = (undefined4 *)*param_1;
        puVar3[5] = 8;
        (*(code *)*puVar3)(param_1);
      }
      piVar2 = piVar2 + 1;
      puVar12 = puVar12 + 1;
      uVar1 = *puVar12;
      *(int *)(iVar13 + uVar8 * 4) = *piVar2;
      *(undefined1 *)(iVar13 + uVar8 + 0x400) = uVar1;
    } while (pbVar11 != pbVar7);
  }
  return;
}
