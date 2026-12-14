// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QByteArray::lastIndexOf、FUN_414e5162、FUN_414e29e8，根据条件分支处理，返回处理结果。
// 名称：lastIndexOf
// 地址：0x414e300e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::lastIndexOf(char const*, int) const */

void __thiscall QByteArray::lastIndexOf(QByteArray *this,char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = param_1;
  iVar1 = FUN_414e5162(param_1);
  if (iVar1 == 1) {
    lastIndexOf(this,*param_1,param_2);
    return;
  }
  iVar2 = *(int *)this;
  FUN_414e29e8(iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),param_1,iVar1,param_2,pcVar3
              );
  return;
}
