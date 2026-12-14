// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0003e5e4、LAB_0003e60c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e590
// 地址：0x3e590
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003e590(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  iVar5 = param_1[0x6f];
  iVar1 = (**(code **)(param_1[0x6e] + 8))();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x18;
    (*(code *)*puVar2)(param_1);
  }
  iVar1 = param_1[0x52];
  if (0 < iVar1) {
    uVar8 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar4 = 0;
    puVar2 = (undefined4 *)(iVar5 + 0x18);
    piVar6 = param_1 + 0x53;
    do {
      iVar7 = *piVar6;
      if (param_1[0x37] == 0) {
LAB_0003e5e4:
        puVar3 = *(undefined4 **)(iVar5 + *(int *)(iVar7 + 0x14) * 4 + 0x3c);
        *puVar3 = uVar8;
        puVar3[1] = uVar9;
        puVar3[2] = uVar10;
        puVar3[3] = uVar11;
        puVar3[4] = uVar8;
        puVar3[5] = uVar9;
        puVar3[6] = uVar10;
        puVar3[7] = uVar11;
        puVar3[8] = uVar8;
        puVar3[9] = uVar9;
        puVar3[10] = uVar10;
        puVar3[0xb] = uVar11;
        puVar3[0xc] = uVar8;
        puVar3[0xd] = uVar9;
        puVar3[0xe] = uVar10;
        puVar3[0xf] = uVar11;
        *puVar2 = 0;
        puVar2[4] = 0;
        if ((param_1[0x37] == 0) || (param_1[100] != 0)) {
LAB_0003e60c:
          memset(*(void **)(iVar5 + *(int *)(iVar7 + 0x18) * 4 + 0x7c),0,0x100);
          iVar1 = param_1[0x52];
        }
        else {
          iVar1 = param_1[0x52];
        }
      }
      else {
        if (param_1[100] != 0) goto LAB_0003e60c;
        if (param_1[0x66] == 0) goto LAB_0003e5e4;
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar4 < iVar1);
  }
  iVar1 = param_1[0x45];
  *(undefined8 *)(iVar5 + 0xc) = 0;
  *(int *)(iVar5 + 0x38) = iVar1;
  *(undefined4 *)(iVar5 + 0x14) = 0xfffffff0;
  return;
}
