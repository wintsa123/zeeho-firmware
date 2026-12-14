// 功能：实现 mxmlIndexFind：查询、读取或获取所需数据；调用 FUN_000145b8，操作全局量 LAB_000147cc，根据条件分支处理，包含循环遍历。
// 名称：mxmlIndexFind
// 地址：0x14708
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlIndexFind(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    iVar3 = param_2;
    if (param_3 != 0) {
      return 0;
    }
  }
  else {
    iVar3 = param_3;
    if (param_2 != 0) goto LAB_000147cc;
  }
  if (iVar3 == 0) {
    if ((param_1 == (int *)0x0) || (iVar3 = param_1[3], param_1[1] <= iVar3)) {
      return 0;
    }
    param_1[3] = iVar3 + 1;
    return *(undefined4 *)(param_1[4] + iVar3 * 4);
  }
LAB_000147cc:
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    return 0;
  }
  iVar5 = param_1[3];
  if (iVar5 == 0) {
    iVar3 = iVar3 + -1;
    iVar5 = 0;
    while (1 < iVar3 - iVar5) {
      iVar4 = (iVar5 + iVar3) / 2;
      iVar2 = FUN_000145b8(param_1,param_2,param_3,*(undefined4 *)(param_1[4] + iVar4 * 4),param_4);
      if (iVar2 == 0) {
        while ((0 < iVar4 &&
               (iVar3 = FUN_000145b8(param_1,param_2,param_3,
                                     *(undefined4 *)(param_1[4] + iVar4 * 4 + -4),param_4),
               iVar3 == 0))) {
          iVar4 = iVar4 + -1;
        }
        param_1[3] = iVar4 + 1;
        return *(undefined4 *)(param_1[4] + iVar4 * 4);
      }
      iVar1 = iVar4;
      if (-1 < iVar2) {
        iVar1 = iVar3;
        iVar5 = iVar4;
      }
      iVar3 = iVar1;
    }
    while (iVar5 <= iVar3) {
      iVar4 = iVar5 * 4;
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      iVar2 = FUN_000145b8(param_1,param_2,param_3,*(undefined4 *)(param_1[4] + iVar2),param_4);
      if (iVar2 == 0) {
        param_1[3] = iVar5;
        return *(undefined4 *)(param_1[4] + iVar4);
      }
    }
  }
  else if ((iVar5 < iVar3) &&
          (iVar3 = FUN_000145b8(param_1,param_2,param_3,*(undefined4 *)(param_1[4] + iVar5 * 4),
                                param_4), iVar3 == 0)) {
    iVar3 = param_1[3];
    param_1[3] = iVar3 + 1;
    return *(undefined4 *)(param_1[4] + iVar3 * 4);
  }
  param_1[3] = param_1[1];
  return 0;
}
