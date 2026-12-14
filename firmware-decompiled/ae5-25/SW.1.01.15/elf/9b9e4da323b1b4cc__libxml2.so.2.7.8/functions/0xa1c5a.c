// 功能：实现 xmlFreePattern：清理、释放相关资源或注销对象；调用 FUN_000a18c0、xmlDictFree、SUB168，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreePattern
// 地址：0xa1c5a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreePattern(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    xmlFreePattern();
  }
  if (param_1[8] != 0) {
    FUN_000a18c0();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  if (param_1[7] != 0) {
    if (param_1[1] == 0) {
      for (iVar4 = 0; iVar4 < (int)param_1[5]; iVar4 = iVar4 + 1) {
        iVar5 = iVar4 * 0xc + param_1[7];
        if (*(int *)(iVar5 + 4) != 0) {
          (*xmlFree)();
        }
        if (*(int *)(iVar5 + 8) != 0) {
          (*xmlFree)();
        }
      }
    }
    (*xmlFree)(param_1[7]);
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
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  (*xmlFree)(param_1);
  return;
}
