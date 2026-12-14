// 功能：实现 xmlFreePattern：清理、释放相关资源或注销对象；调用 FUN_000bd87c、xmlDictFree、SUB168，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreePattern
// 地址：0xbe634
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreePattern(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    xmlFreePattern();
  }
  if (param_1[8] != 0) {
    FUN_000bd87c();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  iVar5 = param_1[7];
  if (iVar5 != 0) {
    if ((param_1[1] == 0) && (0 < (int)param_1[5])) {
      iVar6 = 0;
      do {
        iVar5 = iVar6 * 0xc + iVar5;
        iVar6 = iVar6 + 1;
        if (*(int *)(iVar5 + 4) != 0) {
          (*xmlFree)();
        }
        if (*(int *)(iVar5 + 8) != 0) {
          (*xmlFree)();
        }
        iVar5 = param_1[7];
      } while (iVar6 < (int)param_1[5]);
    }
    (*xmlFree)();
  }
  if (param_1[1] != 0) {
    xmlDictFree();
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xffffffffffffffff;
  auVar1 = auVar1 << 0x40 | auVar1;
  uVar2 = *(undefined4 *)auVar1;
  uVar3 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  pcVar4 = xmlFree;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  (*pcVar4)(param_1);
  return;
}
