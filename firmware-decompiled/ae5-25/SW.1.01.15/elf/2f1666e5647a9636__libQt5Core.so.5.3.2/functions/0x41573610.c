// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLocal8Bit_helper、QDir::fromNativeSeparators、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41573610
// 地址：0x41573610
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41573610(int *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  int *piStack_18;
  int local_14;

  if (*(int *)(*param_1 + 4) == 0) {
    iVar2 = param_1[1];
    if (*(size_t *)(iVar2 + 4) != 0) {
      __s = (char *)(iVar2 + *(int *)(iVar2 + 0xc));
      sVar1 = 0;
      do {
        if (__s[sVar1] == '\0') break;
        sVar1 = sVar1 + 1;
      } while (*(size_t *)(iVar2 + 4) != sVar1);
      piStack_18 = param_1;
      local_14 = param_2;
      if (sVar1 == 0xffffffff) {
        sVar1 = strlen(__s);
      }
      QString::fromLocal8Bit_helper((QString *)&piStack_18,__s,sVar1);
      QDir::fromNativeSeparators((QDir *)&local_14,(QString *)&piStack_18);
      iVar2 = *param_1;
      *param_1 = local_14;
      local_14 = iVar2;
      FUN_414d7bdc((QDir *)&local_14);
      FUN_414d7bdc((QString *)&piStack_18);
    }
  }
  return;
}
