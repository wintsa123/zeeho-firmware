// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_414f58b6、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415728d4
// 地址：0x415728d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415728d4(int *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  int iVar5;
  QString *local_1c;

  iVar2 = *param_1;
  iVar5 = *(int *)(iVar2 + 0xc);
  if (0 < iVar5 - *(int *)(iVar2 + 8)) {
    pQVar3 = (QString *)(iVar2 + 0x10 + (*(int *)(iVar2 + 8) + -1) * 4);
    local_1c = param_2;
    do {
      pQVar3 = pQVar3 + 4;
      if ((QString *)(iVar2 + 0x10 + iVar5 * 4) == pQVar3) {
        return 0;
      }
      iVar1 = operator==(pQVar3,param_2);
    } while (iVar1 == 0);
    iVar2 = (int)pQVar3 - (*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
    if (iVar2 != -4) {
      local_1c = *(QString **)param_2;
      FUN_414d5462();
      FUN_414f58b6(param_1);
      iVar5 = *param_1;
      iVar1 = *(int *)(iVar5 + 0xc);
      pQVar4 = (QString *)(iVar5 + 0x10 + (*(int *)(iVar5 + 8) + (iVar2 >> 2)) * 4);
      FUN_414d7bdc(pQVar4);
      pQVar3 = pQVar4;
      while (pQVar4 = pQVar4 + 4, pQVar4 != (QString *)(iVar5 + 0x10 + iVar1 * 4)) {
        iVar2 = operator==(pQVar4,(QString *)&local_1c);
        if (iVar2 == 0) {
          *(undefined4 *)pQVar3 = *(undefined4 *)pQVar4;
          pQVar3 = pQVar3 + 4;
        }
        else {
          FUN_414d7bdc(pQVar4);
        }
      }
      iVar2 = (int)pQVar4 - (int)pQVar3 >> 2;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - iVar2;
      FUN_414d7bdc((QString *)&local_1c);
      return iVar2;
    }
  }
  return 0;
}
