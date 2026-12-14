// 功能：实现 intValue：处理相关业务逻辑；调用 QCss::Declaration::intValue、FUN_41b47868，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：intValue
// 地址：0x41b478ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::intValue(int*, char const*) const */

undefined4 __thiscall QCss::Declaration::intValue(Declaration *this,int *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)this + 0xc);
  if (*(int *)(iVar2 + 4) == 1) {
    if ((param_2 == (char *)0x0) || (*(int *)(iVar2 + *(int *)(iVar2 + 0xc)) == 3)) {
      uVar1 = FUN_41b47868(iVar2 + *(int *)(iVar2 + 0xc));
      return uVar1;
    }
  }
  return 0;
}
