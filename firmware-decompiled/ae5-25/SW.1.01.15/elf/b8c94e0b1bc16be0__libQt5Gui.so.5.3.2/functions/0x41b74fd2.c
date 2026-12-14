// 功能：实现 qt_memrotate180：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate180
// 地址：0x41b74fd2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate180(quint24 const*, int, int, int, quint24*, int) */

void qt_memrotate180(quint24 *param_1,int param_2,int param_3,int param_4,quint24 *param_5,
                    int param_6)

{
  quint24 *pqVar1;
  int iVar2;
  int iVar3;
  quint24 *pqVar4;
  int iVar5;

  iVar2 = param_3 + -1;
  iVar5 = 0;
  pqVar1 = param_1 + iVar2 * param_4;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    pqVar4 = param_5 + iVar5;
    iVar3 = param_2;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) break;
      *(undefined2 *)pqVar4 = *(undefined2 *)(pqVar1 + iVar3 * 3);
      pqVar4[2] = pqVar1[iVar3 * 3 + 2];
      pqVar4 = pqVar4 + 3;
    }
    pqVar1 = pqVar1 + -param_4;
    iVar5 = iVar5 + param_6;
  }
  return;
}
