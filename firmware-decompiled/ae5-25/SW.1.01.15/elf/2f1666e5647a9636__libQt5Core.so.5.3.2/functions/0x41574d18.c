// 功能：功能未能确认；可见对 QString::indexOf 的调用。
// 名称：FUN_41574d18
// 地址：0x41574d18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41574d18(QString *param_1,QString *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 4) < 0) || (*(int *)(param_1 + 4) == param_3)) {
    if (*(int *)(param_1 + 8) == 1) {
      iVar1 = operator==(param_1,param_2);
      if (iVar1 != 0) goto LAB_41574d3e;
    }
    else {
      iVar1 = QString::indexOf(param_2,param_1,0,1,param_4);
      if (-1 < iVar1) {
        iVar2 = *(int *)(param_1 + 8);
        if (iVar2 == 6) {
LAB_41574d3e:
          if (param_1[0xc] == (QString)0x0) {
            return 0xffffffff;
          }
          return 1;
        }
        if (iVar2 == 2) {
          if (iVar1 == 0) goto LAB_41574d3e;
        }
        else if ((iVar2 == 4) &&
                (iVar1 == *(int *)(*(int *)param_2 + 4) - *(int *)(*(int *)param_1 + 4)))
        goto LAB_41574d3e;
      }
    }
  }
  return 0;
}
