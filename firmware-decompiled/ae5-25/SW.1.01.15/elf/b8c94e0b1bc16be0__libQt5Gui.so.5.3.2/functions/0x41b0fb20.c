// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QFontEngine::GlyphCacheEntry::GlyphCacheEntry、FUN_41ad6ab4、FUN_41b0eefe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0fb20
// 地址：0x41b0fb20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0fb20(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;

  iVar7 = *param_3;
  iVar6 = *param_2;
  puVar1 = operator_new(0x14);
  piVar4 = (int *)*param_2;
  param_3 = (int *)*param_3;
  puVar1[2] = 1;
  puVar1[3] = piVar4[3];
  *(byte *)(puVar1 + 4) = *(byte *)(puVar1 + 4) | 1;
  puVar5 = puVar1;
  for (piVar4 = (int *)*piVar4; piVar4 != param_3; piVar4 = (int *)*piVar4) {
    puVar2 = operator_new(0x10);
    QFontEngine::GlyphCacheEntry::GlyphCacheEntry
              ((GlyphCacheEntry *)(puVar2 + 2),(GlyphCacheEntry *)(piVar4 + 2));
    *puVar5 = puVar2;
    puVar2[1] = puVar5;
    puVar5 = puVar2;
  }
  *param_1 = puVar5;
  for (; (int *)*param_2 != param_3; param_3 = (int *)*param_3) {
    puVar2 = operator_new(0x10);
    QFontEngine::GlyphCacheEntry::GlyphCacheEntry
              ((GlyphCacheEntry *)(puVar2 + 2),(GlyphCacheEntry *)(param_3 + 2));
    *puVar5 = puVar2;
    puVar2[1] = puVar5;
    puVar5 = puVar2;
  }
  *puVar5 = puVar1;
  puVar1[1] = puVar5;
  iVar3 = FUN_41ad6ab4((GlyphCacheEntry *)(param_3 + 2));
  if (iVar3 == 0) {
    FUN_41b0eefe(*param_2);
  }
  *param_2 = (int)puVar1;
  if (iVar7 != iVar6) {
    *param_1 = *(undefined4 *)*param_1;
  }
  return param_1;
}
