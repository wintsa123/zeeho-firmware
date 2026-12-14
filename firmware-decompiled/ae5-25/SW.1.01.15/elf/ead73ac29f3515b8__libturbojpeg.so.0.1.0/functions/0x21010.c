// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021010
// 地址：0x21010
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00021010(int param_1,int param_2,int *param_3,int param_4)

{
  void *__s;
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar10;
  int *piVar9;
  size_t __n;
  undefined4 *puVar11;

  iVar8 = *(int *)(param_1 + 0x1c);
  __n = *(int *)(param_2 + 0x1c) * 0x10 - iVar8;
  iVar6 = *(int *)(param_2 + 0x1c) * 8;
  if ((0 < (int)__n) && (iVar7 = *(int *)(param_1 + 0xec), 0 < iVar7)) {
    piVar9 = param_3;
    do {
      piVar10 = piVar9 + 1;
      __s = (void *)(*piVar9 + iVar8);
      memset(__s,(uint)*(byte *)((int)__s + -1),__n);
      piVar9 = piVar10;
    } while (param_3 + iVar7 != piVar10);
  }
  if ((0 < *(int *)(param_2 + 0xc)) && (iVar6 != 0)) {
    puVar11 = (undefined4 *)(param_4 + -4);
    param_3 = param_3 + -1;
    iVar8 = 0;
    do {
      puVar11 = puVar11 + 1;
      puVar2 = (undefined1 *)*puVar11;
      uVar1 = 0;
      param_3 = param_3 + 1;
      puVar3 = puVar2;
      pbVar5 = (byte *)*param_3;
      do {
        iVar7 = (uint)*pbVar5 + (uint)pbVar5[1] + uVar1;
        uVar1 = uVar1 ^ 1;
        puVar4 = puVar3 + 1;
        *puVar3 = (char)(iVar7 >> 1);
        puVar3 = puVar4;
        pbVar5 = pbVar5 + 2;
      } while (puVar4 != puVar2 + iVar6);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_2 + 0xc));
  }
  return;
}
