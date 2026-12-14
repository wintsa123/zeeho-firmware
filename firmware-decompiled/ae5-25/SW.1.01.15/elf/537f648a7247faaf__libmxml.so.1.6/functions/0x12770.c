// 功能：实现 _mxml_entity_cb：处理相关业务逻辑；调用 strcmp，操作全局量 DAT_000266e0、LAB_000127b8，根据条件分支处理，包含循环遍历。
// 名称：_mxml_entity_cb
// 地址：0x12770
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 _mxml_entity_cb(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0x100;
  uVar2 = 0;
  do {
    uVar5 = uVar2;
    if ((int)(uVar4 - uVar5) < 2) {
      iVar1 = strcmp(param_1,(char *)(&DAT_000266e0)[uVar5 * 2]);
      if (iVar1 == 0) {
        puVar3 = &DAT_000266e0 + uVar5 * 2;
      }
      else {
        iVar1 = strcmp(param_1,(char *)(&DAT_000266e0)[uVar4 * 2]);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        puVar3 = &DAT_000266e0 + uVar4 * 2;
      }
LAB_000127b8:
      return puVar3[1];
    }
    uVar2 = (uVar4 + uVar5) / 2;
    iVar1 = strcmp(param_1,(char *)(&DAT_000266e0)[uVar2 * 2]);
    if (iVar1 == 0) {
      puVar3 = &DAT_000266e0 + uVar2 * 2;
      goto LAB_000127b8;
    }
    if (iVar1 < 0) {
      uVar4 = uVar2;
      uVar2 = uVar5;
    }
  } while( true );
}
