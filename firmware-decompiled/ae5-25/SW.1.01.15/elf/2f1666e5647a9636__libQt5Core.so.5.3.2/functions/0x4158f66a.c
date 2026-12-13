// 功能：功能未能确认。
// 名称：rawData
// 地址：0x4158f66a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::rawData(int*) const */

undefined4 __thiscall QJsonDocument::rawData(QJsonDocument *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    *param_1 = 0;
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 8);
  *param_1 = *(int *)(iVar1 + 4);
  return uVar2;
}
