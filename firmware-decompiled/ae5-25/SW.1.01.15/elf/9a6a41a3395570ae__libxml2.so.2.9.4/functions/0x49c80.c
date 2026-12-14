// 功能：实现 xmlUnlinkNode：处理相关业务逻辑；调用 xmlHashLookup、xmlHashRemoveEntry，操作全局量 LAB_00049cd8、LAB_00049cde，根据条件分支处理，读写参数对象字段。
// 名称：xmlUnlinkNode
// 地址：0x49c80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUnlinkNode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x12) {
    return;
  }
  if (iVar1 == 0xe) {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) goto LAB_00049cd8;
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar1 + 0x2c) == param_1) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    if (*(int *)(iVar1 + 0x30) == param_1) {
      *(undefined4 *)(iVar1 + 0x30) = 0;
    }
    if (iVar2 != 0) goto LAB_00049cde;
LAB_00049d2e:
    iVar1 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  else {
    if (iVar1 == 0x11) {
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x2c);
        if (iVar2 != 0) {
          iVar2 = xmlHashLookup(*(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(param_1 + 8),param_3,
                                iVar2,param_4);
          if (param_1 == iVar2) {
            xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x30),
                               *(undefined4 *)(param_1 + 8),0);
          }
          iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x3c),
                                *(undefined4 *)(param_1 + 8));
          if (param_1 == iVar2) {
            xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 0x3c),
                               *(undefined4 *)(param_1 + 8),0);
          }
        }
        if (*(int *)(iVar1 + 0x30) != 0) {
          iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x30),
                                *(undefined4 *)(param_1 + 8));
          if (param_1 == iVar2) {
            xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x30),
                               *(undefined4 *)(param_1 + 8),0);
          }
          iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x3c),
                                *(undefined4 *)(param_1 + 8));
          if (param_1 == iVar2) {
            xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x3c),
                               *(undefined4 *)(param_1 + 8),0);
          }
        }
        goto LAB_00049cd8;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 == 0) goto LAB_00049d2e;
LAB_00049ce4:
      iVar1 = *(int *)(param_1 + 0x18);
      if (*(int *)(iVar2 + 0xc) == param_1) {
        *(int *)(iVar2 + 0xc) = iVar1;
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar2 + 0x10) == param_1) {
        *(int *)(iVar2 + 0x10) = iVar3;
      }
    }
    else {
LAB_00049cd8:
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 == 0) goto LAB_00049d2e;
LAB_00049cde:
      if (*(int *)(param_1 + 4) != 2) goto LAB_00049ce4;
      iVar1 = *(int *)(param_1 + 0x18);
      iVar3 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar2 + 0x2c) == param_1) {
        *(int *)(iVar2 + 0x2c) = iVar1;
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x1c) = iVar3;
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x18) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
