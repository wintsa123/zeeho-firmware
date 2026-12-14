// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00032260，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032c94
// 地址：0x32c94
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00032c94(int param_1,int param_2,int param_3,ushort *param_4)

{
  uint uVar1;
  undefined1 *__src;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *__dest;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 uVar11;

  uVar2 = (uint)*(byte *)(param_1 + 5);
  puVar9 = *(undefined1 **)(param_1 + 0x38);
  iVar5 = (*(int **)(param_1 + 0x34))[9];
  uVar1 = (uint)CONCAT11(puVar9[uVar2 + 5],puVar9[uVar2 + 6]);
  iVar7 = *(int *)(**(int **)(param_1 + 0x34) + 0xd0);
  puVar6 = *(undefined1 **)(param_1 + 0x40);
  memcpy((void *)(uVar1 + iVar7),puVar9 + uVar1,iVar5 - uVar1);
  puVar8 = puVar9 + iVar5;
  if (param_2 < 1) {
    uVar11 = (undefined1)((uint)iVar5 >> 8);
  }
  else {
    puVar10 = (undefined4 *)(param_3 + -4);
    puVar3 = param_4;
    __dest = puVar8;
    do {
      puVar10 = puVar10 + 1;
      __src = (undefined1 *)*puVar10;
      if (__src < puVar8 && puVar9 <= __src) {
        __src = __src + (iVar7 - (int)puVar9);
      }
      puVar4 = puVar3 + 1;
      __dest = __dest + -(uint)*puVar3;
      iVar5 = (int)__dest - (int)puVar9;
      uVar11 = (undefined1)((uint)iVar5 >> 8);
      *puVar6 = uVar11;
      puVar6[1] = (char)iVar5;
      if (__dest < puVar6 + 2) {
        FUN_00032260(0xfccc);
        return;
      }
      memcpy(__dest,__src,(uint)*puVar3);
      puVar3 = puVar4;
      puVar6 = puVar6 + 2;
    } while (param_4 + param_2 != puVar4);
  }
  *(short *)(param_1 + 0x12) = (short)param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  puVar9[uVar2 + 1] = 0;
  puVar9[uVar2 + 2] = 0;
  puVar9[uVar2 + 3] = (char)((ushort)*(undefined2 *)(param_1 + 0x12) >> 8);
  puVar9[uVar2 + 4] = (char)*(undefined2 *)(param_1 + 0x12);
  puVar9[uVar2 + 5] = uVar11;
  puVar9[uVar2 + 6] = (char)iVar5;
  puVar9[uVar2 + 7] = 0;
  return;
}
