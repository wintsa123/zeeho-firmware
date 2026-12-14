// 功能：实现 xmlXPtrLocationSetDel：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPtrLocationSetDel
// 地址：0x745f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPtrLocationSetDel(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return;
  }
  iVar5 = *param_1;
  if (0 < iVar5) {
    iVar6 = param_1[2];
    iVar3 = 0;
    piVar2 = (int *)(iVar6 + -4);
    do {
      piVar2 = piVar2 + 1;
      if (param_2 == *piVar2) {
        iVar1 = iVar5 + -1;
        *param_1 = iVar1;
        if (iVar3 < iVar1) {
          piVar2 = (int *)(iVar6 + iVar3 * 4);
          do {
            piVar4 = piVar2 + 1;
            *piVar2 = piVar2[1];
            piVar2 = piVar4;
          } while ((int *)(iVar6 + -4) + iVar5 != piVar4);
        }
        *(undefined4 *)(iVar6 + iVar1 * 4) = 0;
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar5);
  }
  return;
}
