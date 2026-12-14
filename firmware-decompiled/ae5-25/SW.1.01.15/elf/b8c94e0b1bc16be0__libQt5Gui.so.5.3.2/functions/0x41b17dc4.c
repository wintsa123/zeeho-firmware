// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b17dee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b17dc4
// 地址：0x41b17dc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17dc4(int param_1,int *param_2,int *param_3,int param_4,uint param_5)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_3;
  if (iVar3 < *param_2) {
    return;
  }
  uVar2 = *(uint *)(param_4 + 0x1f0);
  if ((param_5 != 10) && (*(char *)(param_4 + 500) == '\0')) {
    if ((int)(uVar2 << 0x1f) < 0) {
      if (((param_5 & 0xfffffffd) != 0) && (param_5 != 5)) goto LAB_41b17dee;
    }
    else if (param_5 != 1) {
      if ((param_5 == 5) || (param_5 == 2)) {
        uVar2 = uVar2 + 2;
      }
      goto LAB_41b17dee;
    }
    uVar2 = uVar2 + 1;
  }
LAB_41b17dee:
  for (puVar1 = (ushort *)(param_1 + *param_2 * 2); puVar1 <= (ushort *)(param_1 + iVar3 * 2);
      puVar1 = puVar1 + 1) {
    *puVar1 = *puVar1 & 0xe07f | (ushort)((uVar2 & 0x3f) << 7);
  }
  *param_3 = iVar3 + 1;
  *param_2 = iVar3 + 1;
  return;
}
