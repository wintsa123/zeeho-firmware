// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlIsMixedElement、xmlGetLastChild、xmlNodeIsText，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033cf0
// 地址：0x33cf0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00033cf0(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;

  if ((((*(int *)(*param_1 + 0x48) != *(int *)(*param_1 + 0x44)) &&
       ((int *)param_1[0x3a] != (int *)0x0)) && (iVar2 = *(int *)param_1[0x3a], iVar2 != 1)) &&
     (iVar2 != -2)) {
    if (param_4 == 0) {
      for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
        uVar3 = (uint)(byte)(*(char *)(param_2 + iVar2) - 9);
        if (0x17 < uVar3) {
          return false;
        }
        if (-1 < (int)((0x800013U >> uVar3) << 0x1f)) {
          return false;
        }
      }
    }
    iVar2 = param_1[0xd];
    if (iVar2 == 0) {
      return false;
    }
    if (param_1[2] != 0) {
      iVar2 = xmlIsMixedElement(param_1[2],*(undefined4 *)(iVar2 + 8),param_3,iVar2,param_4);
      if (iVar2 == 0) {
        return true;
      }
      if (iVar2 == 1) {
        return false;
      }
    }
    cVar1 = **(char **)(param_1[9] + 0x10);
    if (((cVar1 == '<') || (cVar1 == '\r')) &&
       ((*(int *)(param_1[0xd] + 0xc) != 0 ||
        ((cVar1 != '<' || ((*(char **)(param_1[9] + 0x10))[1] != '/')))))) {
      iVar2 = xmlGetLastChild();
      if (iVar2 == 0) {
        if (*(int *)(param_1[0xd] + 4) == 1) {
          return true;
        }
        iVar2 = *(int *)(param_1[0xd] + 0x28);
      }
      else {
        iVar2 = xmlNodeIsText();
        if (iVar2 != 0) {
          return false;
        }
        if (*(int *)(param_1[0xd] + 0xc) == 0) {
          return true;
        }
        iVar2 = xmlNodeIsText();
      }
      return iVar2 == 0;
    }
  }
  return false;
}
