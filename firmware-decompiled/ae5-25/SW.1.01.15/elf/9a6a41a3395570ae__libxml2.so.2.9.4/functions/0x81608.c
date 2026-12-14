// 功能：实现 xmlCharStrndup：处理相关业务逻辑；调用 xmlErrMemory，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCharStrndup
// 地址：0x81608
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCharStrndup(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;

  uVar3 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    iVar2 = (*xmlMallocAtomic)(param_2 + 1);
    if (iVar2 != 0) {
      pcVar4 = (char *)(param_1 + -1);
      pcVar5 = (char *)(iVar2 + -1);
      if (param_2 != 0) {
        do {
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = cVar1;
          if (cVar1 == '\0') {
            return iVar2;
          }
        } while (pcVar4 != (char *)((param_2 - 1) + param_1));
      }
      *(undefined1 *)(iVar2 + param_2) = 0;
      return iVar2;
    }
    xmlErrMemory(0,0);
  }
  return 0;
}
