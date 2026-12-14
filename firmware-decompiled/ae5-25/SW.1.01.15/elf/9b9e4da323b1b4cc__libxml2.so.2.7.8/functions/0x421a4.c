// 功能：实现 xmlUnlinkNode：处理相关业务逻辑；调用 xmlHashLookup、xmlHashRemoveEntry，根据条件分支处理，读写参数对象字段。
// 名称：xmlUnlinkNode
// 地址：0x421a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlUnlinkNode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0xe) {
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x2c) == param_1) {
          *(undefined4 *)(iVar2 + 0x2c) = 0;
        }
        if (*(int *)(iVar2 + 0x30) == param_1) {
          *(undefined4 *)(iVar2 + 0x30) = 0;
        }
      }
    }
    else if ((*(int *)(param_1 + 4) == 0x11) && (iVar2 = *(int *)(param_1 + 0x20), iVar2 != 0)) {
      iVar3 = *(int *)(iVar2 + 0x2c);
      if (iVar3 != 0) {
        iVar3 = xmlHashLookup(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(param_1 + 8),param_3,
                              iVar3,param_4);
        if (param_1 == iVar3) {
          xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar2 + 0x2c) + 0x30),
                             *(undefined4 *)(param_1 + 8),0);
        }
        iVar3 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar2 + 0x2c) + 0x3c),
                              *(undefined4 *)(param_1 + 8));
        if (param_1 == iVar3) {
          xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar2 + 0x2c) + 0x3c),
                             *(undefined4 *)(param_1 + 8),0);
        }
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        iVar3 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x30),
                              *(undefined4 *)(param_1 + 8));
        if (param_1 == iVar3) {
          xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x30),
                             *(undefined4 *)(param_1 + 8),0);
        }
        iVar3 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x3c),
                              *(undefined4 *)(param_1 + 8));
        if (param_1 == iVar3) {
          xmlHashRemoveEntry(*(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x3c),
                             *(undefined4 *)(param_1 + 8),0);
        }
      }
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x18);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 4) == 2) {
        if (*(int *)(iVar3 + 0x2c) == param_1) {
          *(int *)(iVar3 + 0x2c) = iVar2;
        }
      }
      else {
        if (*(int *)(iVar3 + 0xc) == param_1) {
          *(int *)(iVar3 + 0xc) = iVar2;
        }
        if (*(int *)(iVar3 + 0x10) == param_1) {
          *(undefined4 *)(iVar3 + 0x10) = uVar1;
        }
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(*(int *)(param_1 + 0x1c) + 0x18) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
