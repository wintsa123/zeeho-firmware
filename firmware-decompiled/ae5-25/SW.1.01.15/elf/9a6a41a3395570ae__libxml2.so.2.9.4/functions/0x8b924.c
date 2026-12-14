// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b924
// 地址：0x8b924
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008b924(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar3 = 0;
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (0 < *param_2) {
    do {
      puVar2 = *(undefined4 **)(*param_1 + iVar3 * 4);
      iVar1 = puVar2[8];
      if (iVar1 << 0x1f < 0) {
        if (puVar2[3] != 0) {
          (*xmlFree)();
        }
        if (puVar2[4] != 0) {
          (*xmlFree)();
        }
        iVar1 = puVar2[8];
      }
      if ((iVar1 << 0x1e < 0) && (puVar2[5] != 0)) {
        (*xmlFree)();
      }
      if (puVar2[6] != 0) {
        xmlSchemaFreeValue();
      }
      iVar3 = iVar3 + 1;
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      puVar2[4] = uVar4;
      puVar2[5] = uVar5;
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      puVar2[8] = uVar4;
      puVar2[9] = uVar5;
      puVar2[10] = uVar6;
      puVar2[0xb] = uVar7;
      puVar2[0xb] = uVar4;
      puVar2[0xc] = uVar5;
      puVar2[0xd] = uVar6;
      puVar2[0xe] = uVar7;
    } while (iVar3 < *param_2);
  }
  *param_2 = 0;
  return;
}
