// 功能：实现 normalizedType：处理相关业务逻辑；调用 QMetaObject::normalizedType、FUN_414e5162、FUN_41501df0、FUN_4159c750、FUN_4159cc94，根据条件分支处理，返回处理结果。
// 名称：normalizedType
// 地址：0x4159e2cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::normalizedType(char const*) */

QMetaObject * __thiscall QMetaObject::normalizedType(QMetaObject *this,char *param_1)

{
  int iVar1;
  undefined4 local_124;
  undefined1 auStack_120 [8];
  undefined4 local_118;

  *(undefined1 **)this = QArrayData::shared_null;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = FUN_414e5162(param_1);
    FUN_41501df0(auStack_120,iVar1 + 1);
    FUN_4159c750(param_1,local_118);
    local_124 = 0;
    FUN_4159cc94(local_118,&local_124,this);
    FUN_41501e1e(auStack_120);
  }
  return this;
}
