// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41b4f840，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4f940
// 地址：0x41b4f940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4f940(int *param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar3 + 0xb) < '\0') {
      iVar1 = FUN_41b4f840(*(uint *)(iVar3 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41b4f840(*(undefined4 *)(iVar3 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar6 = *(int *)(iVar4 + 4);
      iVar3 = *(int *)(iVar4 + 0xc);
      puVar5 = (undefined2 *)(*(int *)(iVar1 + 0xc) + -2 + iVar1);
      for (puVar2 = (undefined2 *)(iVar4 + iVar3);
          puVar2 != (undefined2 *)(iVar3 + iVar6 * 2 + iVar4); puVar2 = puVar2 + 1) {
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar2;
      }
      *(int *)(iVar1 + 4) = iVar6;
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
