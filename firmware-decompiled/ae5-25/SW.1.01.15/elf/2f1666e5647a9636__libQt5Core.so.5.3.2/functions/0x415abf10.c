// 功能：实现 receiverList：处理相关业务逻辑；调用 QObjectPrivate::receiverList、signalIndex、__aeabi_uidivmod、FUN_414de02c、FUN_415ae94a，操作全局量 DAT_4178dafc，根据条件分支处理，包含循环遍历。
// 名称：receiverList
// 地址：0x415abf10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::receiverList(char const*) const */

char * QObjectPrivate::receiverList(char *param_1)

{
  int iVar1;
  QObjectPrivate *in_r1;
  uint extraout_r1;
  char *in_r2;
  int iVar2;
  int extraout_r2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_1c [8];

  uVar4 = *(undefined4 *)(in_r1 + 4);
  *(undefined1 **)param_1 = QListData::shared_null;
  pcVar5 = param_1;
  iVar1 = signalIndex(in_r1,in_r2,(QMetaObject **)0x0);
  if (-1 < iVar1) {
    __aeabi_uidivmod(uVar4,0x20c);
    FUN_414de02c(auStack_1c,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
    if ((*(int **)(in_r1 + 0x24) != (int *)0x0) &&
       (iVar3 = **(int **)(in_r1 + 0x24), iVar1 < *(int *)(iVar3 + 4))) {
      iVar2 = *(int *)(iVar3 + 0xc);
      for (iVar1 = *(int *)(iVar3 + iVar1 * 8 + iVar2); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_415ae94a(param_1,iVar1 + 4,iVar2,*(int *)(iVar1 + 4),pcVar5);
          iVar2 = extraout_r2;
        }
      }
    }
    FUN_415a9e9e(auStack_1c);
  }
  return param_1;
}
