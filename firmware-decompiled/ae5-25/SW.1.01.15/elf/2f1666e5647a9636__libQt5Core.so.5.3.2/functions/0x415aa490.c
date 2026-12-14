// 功能：实现 userData：处理相关业务逻辑；调用 QObject::userData，根据条件分支处理，返回处理结果。
// 名称：userData
// 地址：0x415aa490
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::userData(unsigned int) const */

undefined4 __thiscall QObject::userData(QObject *this,uint param_1)

{
  int iVar1;

  if ((*(int **)(*(int *)(this + 4) + 0x1c) == (int *)0x0) ||
     (iVar1 = **(int **)(*(int *)(this + 4) + 0x1c), *(int *)(iVar1 + 4) <= (int)param_1)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
}
