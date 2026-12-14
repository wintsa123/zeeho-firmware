// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_418cf77e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418cf76e
// 地址：0x418cf76e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418cf76e(int param_1,SectionNode *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SectionNode *pSVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x1d4);
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar2 < 1) {
LAB_418cf77e:
    iVar2 = -1;
  }
  else {
    iVar5 = *(int *)(iVar3 + 0xc);
    pSVar4 = (SectionNode *)(iVar5 + -0x10 + iVar3);
    do {
      pSVar4 = pSVar4 + 0x10;
      if (pSVar4 == (SectionNode *)(iVar5 + iVar2 * 0x10 + iVar3)) goto LAB_418cf77e;
      iVar1 = operator==(pSVar4,param_2);
    } while (iVar1 == 0);
    iVar2 = (int)pSVar4 - (*(int *)(param_1 + 0x1d4) + *(int *)(*(int *)(param_1 + 0x1d4) + 0xc)) >>
            4;
  }
  return iVar2;
}
