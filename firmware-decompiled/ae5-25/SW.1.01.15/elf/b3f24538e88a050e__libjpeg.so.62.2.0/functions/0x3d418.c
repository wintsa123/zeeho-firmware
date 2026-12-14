// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 jpeg_free_large、jpeg_free_small，操作全局量 LAB_0003d4b0、LAB_0003d432，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d418
// 地址：0x3d418
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_0003d418(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar3 = param_1[1];
  if (param_2 < 2) {
    if (param_2 == 1) {
      for (iVar6 = *(int *)(iVar3 + 0x44); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x2c)) {
        while (*(int *)(iVar6 + 0x28) != 0) {
          *(undefined4 *)(iVar6 + 0x28) = 0;
          (**(code **)(iVar6 + 0x38))(param_1,iVar6 + 0x30);
          iVar6 = *(int *)(iVar6 + 0x2c);
          if (iVar6 == 0) goto LAB_0003d4b0;
        }
      }
LAB_0003d4b0:
      iVar6 = *(int *)(iVar3 + 0x48);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x2c)) {
        while (*(int *)(iVar6 + 0x28) == 0) {
          iVar6 = *(int *)(iVar6 + 0x2c);
          if (iVar6 == 0) {
            *(undefined4 *)(iVar3 + 0x48) = 0;
            goto LAB_0003d432;
          }
        }
        *(undefined4 *)(iVar6 + 0x28) = 0;
        (**(code **)(iVar6 + 0x38))(param_1,iVar6 + 0x30);
      }
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0xe;
    puVar1[6] = param_2;
    (*(code *)*puVar1)();
  }
LAB_0003d432:
  iVar6 = iVar3 + param_2 * 4;
  piVar4 = *(int **)(iVar6 + 0x3c);
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    iVar2 = piVar4[1] + piVar4[2] + 0xc;
    jpeg_free_large(param_1,piVar4,iVar2);
    *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) - iVar2;
    piVar4 = (int *)iVar5;
  }
  piVar4 = *(int **)(iVar6 + 0x34);
  *(undefined4 *)(iVar6 + 0x34) = 0;
  while (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    iVar6 = piVar4[1] + piVar4[2] + 0xc;
    jpeg_free_small(param_1,piVar4,iVar6);
    *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) - iVar6;
    piVar4 = (int *)iVar2;
  }
  return;
}
