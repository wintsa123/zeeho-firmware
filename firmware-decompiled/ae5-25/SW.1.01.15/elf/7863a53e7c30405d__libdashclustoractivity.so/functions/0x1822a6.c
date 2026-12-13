// 功能：CurrentDataInfo：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x1822a6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
CurrentDataInfo::qt_metacall
          (CurrentDataInfo *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = OperatorWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 5) {
        FUN_00182258(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -5;
  }
  return iVar1;
}
