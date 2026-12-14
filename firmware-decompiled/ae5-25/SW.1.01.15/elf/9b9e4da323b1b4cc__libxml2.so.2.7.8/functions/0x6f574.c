// 功能：实现 xmlCharStrndup：处理相关业务逻辑；调用 xmlErrMemory，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCharStrndup
// 地址：0x6f574
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCharStrndup(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (param_2 < 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*xmlMallocAtomic)(param_2 + 1);
    if (iVar2 == 0) {
      xmlErrMemory(0,0);
    }
    else {
      for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
        cVar1 = *(char *)(param_1 + iVar3);
        *(char *)(iVar2 + iVar3) = cVar1;
        if (cVar1 == '\0') {
          return iVar2;
        }
      }
      *(undefined1 *)(iVar2 + iVar3) = 0;
    }
  }
  return iVar2;
}
