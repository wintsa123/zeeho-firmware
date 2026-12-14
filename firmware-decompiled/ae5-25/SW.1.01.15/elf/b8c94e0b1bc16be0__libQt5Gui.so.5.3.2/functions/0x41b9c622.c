// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，操作全局量 LAB_41b9c638，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9c622
// 地址：0x41b9c622
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c622(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  if (*param_1 < param_1[1] + 1) {
    if (*param_1 != 0) goto LAB_41b9c638;
    iVar4 = 1;
    while( true ) {
      *param_1 = iVar4;
LAB_41b9c638:
      iVar4 = *param_1;
      if (param_1[1] + 1 <= iVar4) break;
      iVar4 = iVar4 << 1;
    }
    pvVar1 = realloc((void *)param_1[2],iVar4 * 0x14);
    param_1[2] = (int)pvVar1;
  }
  iVar4 = param_1[1];
  puVar6 = (undefined4 *)(iVar4 * 0x14 + param_1[2]);
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar5 = param_2[3];
  *puVar6 = *param_2;
  puVar6[1] = uVar2;
  puVar6[2] = uVar3;
  puVar6[3] = uVar5;
  puVar6[4] = param_2[4];
  param_1[1] = iVar4 + 1;
  return;
}
