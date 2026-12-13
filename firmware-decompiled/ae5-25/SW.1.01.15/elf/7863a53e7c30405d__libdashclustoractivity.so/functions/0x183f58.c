// 功能：LanguageSet：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x183f58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
LanguageSet::qt_metacall(LanguageSet *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = FirstBaseWidget::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)param_4[1];
        slot_setItem1_updata(this,*puVar2,puVar2[1],(uint)*(uint3 *)(puVar2 + 2),puVar3);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
