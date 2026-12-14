// 功能：实现 expand：处理相关业务逻辑；调用 QString::expand、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：expand
// 地址：0x4150f36c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::expand(int) */

void __thiscall QString::expand(QString *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)this + 4);
  iVar2 = param_1 + 1;
  if (param_1 + 1 < iVar4) {
    iVar2 = iVar4;
  }
  resize(this,iVar2);
  iVar2 = *(int *)this;
  if (iVar4 < *(int *)(iVar2 + 4) + -1) {
    iVar1 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined2 *)(iVar1 + (*(int *)(iVar2 + 4) + 0x7fffffff) * 2 + iVar2);
    while (puVar3 != (undefined2 *)(iVar2 + iVar1 + iVar4 * 2)) {
      puVar3 = puVar3 + -1;
      *puVar3 = 0x20;
    }
  }
  return;
}
