// 功能：实现 xmlValidatePopElement：检查条件或比较数据并返回判断结果；调用 xmlRegExecPushString、FUN_000554e8、xmlRegFreeExecCtxt，使用字符串 "Element %s content does not follow the DTD, E…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlValidatePopElement
// 地址：0x59e38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlValidatePopElement(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;

  bVar5 = false;
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0x2c);
    if ((iVar4 < 1) || (piVar6 = *(int **)(param_1 + 0x28), piVar6 == (int *)0x0)) {
      return true;
    }
    if (((*piVar6 == 0) || (*(int *)(*piVar6 + 0x24) != 4)) || (piVar6[2] == 0)) {
      bVar5 = true;
    }
    else {
      iVar4 = xmlRegExecPushString(piVar6[2],0);
      if (iVar4 == 0) {
        FUN_000554e8(param_1,piVar6[1],0x1f8,
                     "Element %s content does not follow the DTD, Expecting more child\n",
                     *(undefined4 *)(piVar6[1] + 8),0,0);
      }
      bVar5 = iVar4 != 0;
      iVar4 = *(int *)(param_1 + 0x2c);
      if (iVar4 < 1) {
        return bVar5;
      }
    }
    iVar4 = iVar4 + -1;
    iVar3 = *(int *)(param_1 + 0x34);
    iVar2 = iVar4 * 0xc;
    *(int *)(param_1 + 0x2c) = iVar4;
    iVar1 = iVar3 + iVar2;
    iVar7 = *(int *)(iVar3 + iVar2);
    *(undefined4 *)(iVar3 + iVar2) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x24) == 4)) {
      xmlRegFreeExecCtxt(*(undefined4 *)(iVar1 + 8));
      iVar4 = *(int *)(param_1 + 0x2c);
      iVar3 = *(int *)(param_1 + 0x34);
      iVar2 = iVar4 * 0xc;
      iVar1 = iVar3 + iVar2;
    }
    if (0 < iVar4) {
      iVar2 = iVar2 + -0xc;
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    if (iVar4 < 1) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else {
      *(int *)(param_1 + 0x28) = iVar3 + iVar2;
    }
  }
  return bVar5;
}
