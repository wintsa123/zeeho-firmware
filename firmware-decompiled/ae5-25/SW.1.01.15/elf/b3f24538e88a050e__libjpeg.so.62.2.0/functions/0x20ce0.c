// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、jpeg_make_c_derived_tbl，操作全局量 LAB_000213b8_1、LAB_000214d4_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020ce0
// 地址：0x20ce0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00020ce0(int *param_1,int param_2)

{
  void *__s;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;

  iVar9 = param_1[0x4f];
  iVar5 = param_1[0x5b];
  iVar3 = param_1[0x51];
  *(int **)(iVar5 + 0x20) = param_1;
  *(int *)(iVar5 + 0xc) = param_2;
  if (iVar3 == 0) {
    if (iVar9 == 0) {
      *(undefined1 **)(iVar5 + 4) = &LAB_000213b8_1;
    }
    else {
      *(undefined1 **)(iVar5 + 4) = &LAB_000214d4_1;
    }
  }
  else if (iVar9 == 0) {
    *(undefined1 **)(iVar5 + 4) = &LAB_00021670_1;
  }
  else {
    *(undefined1 **)(iVar5 + 4) = &LAB_000217c8_1;
    if (*(int *)(iVar5 + 0x40) == 0) {
      uVar1 = (**(code **)param_1[1])(param_1,1,1000);
      *(undefined4 *)(iVar5 + 0x40) = uVar1;
    }
  }
  if (param_2 == 0) {
    uVar1 = 0x21129;
  }
  else {
    uVar1 = 0x2115d;
  }
  iVar3 = param_1[0x3d];
  *(undefined4 *)(iVar5 + 8) = uVar1;
  if (0 < iVar3) {
    iVar6 = 0;
    puVar7 = (undefined4 *)(iVar5 + 0x24);
    piVar8 = param_1 + 0x3e;
    do {
      iVar2 = *piVar8;
      *puVar7 = 0;
      if (iVar9 == 0) {
        if (param_1[0x51] == 0) {
          uVar10 = *(uint *)(iVar2 + 0x14);
          if (param_2 == 0) goto LAB_00020df0;
LAB_00020d52:
          if (3 < uVar10) {
            puVar4 = (undefined4 *)*param_1;
            puVar4[5] = 0x32;
            puVar4[6] = uVar10;
            (*(code *)*puVar4)(param_1);
          }
          iVar3 = iVar5 + uVar10 * 4;
          __s = *(void **)(iVar3 + 0x5c);
          if (__s == (void *)0x0) {
            __s = (void *)(**(code **)param_1[1])(param_1,1,0x404);
            *(void **)(iVar3 + 0x5c) = __s;
          }
          memset(__s,0,0x404);
          iVar3 = param_1[0x3d];
        }
      }
      else {
        uVar10 = *(uint *)(iVar2 + 0x18);
        *(uint *)(iVar5 + 0x34) = uVar10;
        if (param_2 != 0) goto LAB_00020d52;
LAB_00020df0:
        jpeg_make_c_derived_tbl(param_1,iVar9 == 0,uVar10,iVar5 + (uVar10 + 0x13) * 4);
        iVar3 = param_1[0x3d];
      }
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < iVar3);
  }
  *(undefined8 *)(iVar5 + 0x38) = 0;
  iVar3 = param_1[0x32];
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(int *)(iVar5 + 0x44) = iVar3;
  *(undefined4 *)(iVar5 + 0x48) = 0;
  return;
}
