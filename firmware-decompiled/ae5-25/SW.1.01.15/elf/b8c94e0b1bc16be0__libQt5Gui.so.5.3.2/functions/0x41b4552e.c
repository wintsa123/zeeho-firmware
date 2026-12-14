// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b45548，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4552e
// 地址：0x41b4552e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4552e(int *param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 0xc) - iVar5;
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar2;
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
  }
  if ((int)param_3 < iVar2) {
    iVar2 = iVar4 + 0x10;
    puVar1 = (undefined4 *)(iVar2 + (param_3 + iVar5) * 4);
    do {
      puVar3 = puVar1;
      if (puVar3 == (undefined4 *)(iVar2 + *(int *)(iVar4 + 0xc) * 4)) goto LAB_41b45548;
      puVar1 = puVar3 + 1;
    } while ((*(int *)*puVar3 != *param_2) || (((int *)*puVar3)[1] != param_2[1]));
    iVar2 = (int)puVar3 - (iVar2 + iVar5 * 4) >> 2;
  }
  else {
LAB_41b45548:
    iVar2 = -1;
  }
  return iVar2;
}
