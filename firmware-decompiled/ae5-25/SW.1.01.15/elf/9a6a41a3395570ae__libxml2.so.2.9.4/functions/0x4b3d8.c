// 功能：实现 xmlAddChild：设置、写入或发送数据；调用 xmlNodeAddContent、xmlFreeNode、xmlSetTreeDoc、xmlHasNsProp、xmlUnlinkNode，操作全局量 LAB_0004b41e，根据条件分支处理，包含循环遍历。
// 名称：xmlAddChild
// 地址：0x4b3d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAddChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0x12 || param_2 == 0) {
    return 0;
  }
  if (param_1 == param_2 || *(int *)(param_2 + 4) == 0x12) {
    return 0;
  }
  if (*(int *)(param_2 + 4) == 3) {
    if (((*(int *)(param_1 + 4) == 3) && (*(int *)(param_1 + 0x28) != 0)) &&
       (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) {
      xmlNodeAddContent(param_1,*(undefined4 *)(param_2 + 0x28));
      xmlFreeNode(param_2);
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 3)) &&
       (iVar1 != param_2 && *(int *)(iVar1 + 8) == *(int *)(param_2 + 8))) {
      xmlNodeAddContent(iVar1,*(undefined4 *)(param_2 + 0x28));
      xmlFreeNode(param_2);
      return *(int *)(param_1 + 0x10);
    }
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_2 + 0x14);
  *(int *)(param_2 + 0x14) = param_1;
  if (*(int *)(param_2 + 0x20) != iVar1) {
    xmlSetTreeDoc(param_2);
  }
  if (param_1 == iVar2) {
    return param_2;
  }
  if (*(int *)(param_1 + 4) == 3) {
    if (*(int *)(param_1 + 0x28) != 0) {
      xmlNodeAddContent(param_1,*(undefined4 *)(param_2 + 0x28));
      xmlFreeNode(param_2);
      return param_1;
    }
    if (*(int *)(param_2 + 4) != 2) goto LAB_0004b41e;
  }
  else {
    if (*(int *)(param_2 + 4) != 2) {
LAB_0004b41e:
      if (*(int *)(param_1 + 0xc) == 0) {
        *(int *)(param_1 + 0xc) = param_2;
        *(int *)(param_1 + 0x10) = param_2;
        return param_2;
      }
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(iVar1 + 0x18) = param_2;
      *(int *)(param_2 + 0x1c) = iVar1;
      *(int *)(param_1 + 0x10) = param_2;
      return param_2;
    }
    if (*(int *)(param_1 + 4) == 1) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        if (*(int *)(param_2 + 0x24) == 0) {
          iVar1 = xmlHasNsProp(param_1,*(undefined4 *)(param_2 + 8));
        }
        else {
          iVar1 = xmlHasNsProp(param_1,*(undefined4 *)(param_2 + 8),
                               *(undefined4 *)(*(int *)(param_2 + 0x24) + 8));
        }
        if (iVar1 == 0 || iVar1 == param_2) {
          if (iVar1 == param_2) {
            return param_2;
          }
        }
        else if (*(int *)(iVar1 + 4) != 0x10) {
          xmlUnlinkNode(iVar1);
          xmlFreeProp(iVar1);
        }
        iVar1 = *(int *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x2c) != 0) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 0x18);
          } while (*(int *)(iVar2 + 0x18) != 0);
          *(int *)(iVar2 + 0x18) = param_2;
          *(int *)(param_2 + 0x1c) = iVar2;
          return param_2;
        }
      }
      *(int *)(param_1 + 0x2c) = param_2;
      return param_2;
    }
  }
  return 0;
}
