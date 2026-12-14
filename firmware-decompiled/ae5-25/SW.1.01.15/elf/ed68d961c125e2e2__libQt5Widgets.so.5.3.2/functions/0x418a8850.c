// 功能：实现 sizeFromContents：检查条件或比较数据并返回判断结果；调用 QProxyStyle::sizeFromContents、FUN_418a8644、FUN_4186e0fe，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar1 + 0x74 处的函数指针间接调用。
// 名称：sizeFromContents
// 地址：0x418a8850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::sizeFromContents(QStyle::ContentsType, QStyleOption const*, QSize const&, QWidget
   const*) const */

undefined4
QProxyStyle::sizeFromContents
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 + 4);
  uVar3 = param_3;
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
  (**(code **)(*piVar1 + 0x74))(param_1,piVar1,param_3,param_4,param_5,param_6,uVar3);
  return param_1;
}
