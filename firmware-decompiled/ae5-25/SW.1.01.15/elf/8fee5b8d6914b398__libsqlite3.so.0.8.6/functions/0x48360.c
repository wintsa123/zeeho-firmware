// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0007d338、FUN_00032260、FUN_0001828c、FUN_00046750，操作全局量 LAB_00048376、DAT_00099410，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048360
// 地址：0x48360
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00048360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  piVar5 = *(int **)(param_1 + 4);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
  }
  if (*(char *)((int)piVar5 + 0x11) == '\0') goto LAB_00048376;
  iVar6 = *piVar5;
  for (iVar2 = piVar5[2]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    *(byte *)(iVar2 + 0x40) = *(byte *)(iVar2 + 0x40) & 0xfb;
  }
  if (*(char *)((int)piVar5 + 0x12) == '\0') {
    uVar3 = piVar5[0xb];
    uVar7 = 0;
    if (1 < uVar3) {
      iVar4 = (uint)piVar5[9] / 5 + 1;
      iVar2 = FUN_0007d338(uVar3 - 2,iVar4);
      iVar4 = iVar4 * iVar2;
      iVar2 = FUN_0007d338(DAT_00099410,piVar5[8]);
      uVar7 = iVar4 + 2;
      if (uVar7 == iVar2 + 1U) {
        uVar7 = iVar4 + 3;
      }
    }
    if ((uVar3 == uVar7) || (iVar2 = FUN_0007d338(DAT_00099410,piVar5[8]), uVar3 == iVar2 + 1U)) {
      iVar2 = FUN_00032260(0xf1da);
LAB_00048494:
      if (iVar2 != 0) {
LAB_0004849a:
        cVar1 = *(char *)(param_1 + 9);
        goto joined_r0x0004838c;
      }
LAB_00048376:
      iVar6 = *piVar5;
      goto LAB_0004837a;
    }
    uVar7 = *(uint *)(*(int *)(piVar5[3] + 0x38) + 0x24);
    uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    uVar7 = FUN_0001828c(piVar5,uVar3,uVar8);
    if (uVar3 < uVar7) {
      iVar2 = FUN_00032260(0xf1df);
      goto LAB_00048494;
    }
    if (uVar3 <= uVar7) {
      if (uVar8 != 0) goto LAB_0004844a;
      goto LAB_00048376;
    }
    iVar2 = FUN_00046750(piVar5[2],0);
    if (iVar2 != 0) {
      if ((iVar2 == 0x65) && (uVar8 != 0)) goto LAB_0004844a;
LAB_000484f2:
      FUN_0004217c(iVar6);
      goto LAB_0004849a;
    }
    do {
      iVar2 = FUN_000449d4(piVar5,uVar7,uVar3,1);
      uVar3 = uVar3 - 1;
    } while (uVar7 < uVar3 && iVar2 == 0);
    if (uVar8 == 0 || iVar2 != 0x65 && iVar2 != 0) {
      if (iVar2 == 0) goto LAB_00048376;
      goto LAB_000484f2;
    }
LAB_0004844a:
    iVar2 = FUN_00040854(*(undefined4 *)(piVar5[3] + 0x48));
    uVar3 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    *(undefined4 *)(*(int *)(piVar5[3] + 0x38) + 0x20) = 0;
    *(undefined4 *)(*(int *)(piVar5[3] + 0x38) + 0x24) = 0;
    *(uint *)(*(int *)(piVar5[3] + 0x38) + 0x1c) = uVar3;
    piVar5[0xb] = uVar7;
    *(undefined1 *)((int)piVar5 + 0x13) = 1;
    if (iVar2 != 0) goto LAB_000484f2;
    iVar6 = *piVar5;
LAB_000483a2:
    *(uint *)(iVar6 + 0x1c) = uVar7;
  }
  else {
LAB_0004837a:
    uVar3 = (uint)*(byte *)((int)piVar5 + 0x13);
    if (uVar3 != 0) {
      uVar7 = piVar5[0xb];
      goto LAB_000483a2;
    }
  }
  iVar2 = FUN_00047fa0(iVar6,param_2,0,uVar3,param_4);
  cVar1 = *(char *)(param_1 + 9);
joined_r0x0004838c:
  if ((cVar1 == '\0') ||
     (iVar6 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar6, iVar6 != 0)) {
    return iVar2;
  }
  FUN_0001f4c8(param_1);
  return iVar2;
}
