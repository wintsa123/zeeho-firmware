// 功能：SetupBongioviModel::getLightStr：返回当前选中行（this+0xc）对应的字符串，越界时返回翻译后的默认文案。
// 名称：getLightStr
// 地址：0x90100
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::getLightStr() */

void SetupBongioviModel::getLightStr(void)

{
  char *in_r0;
  undefined4 *puVar1;
  RefCount *this;
  int in_r1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 0xc);
  if ((iVar2 < 0) || (*(int *)(in_r1 + 8) <= iVar2)) {
    QMetaObject::tr(in_r0,(char *)&staticMetaObject,0xafda4);
  }
  else {
    puVar1 = (undefined4 *)QList<QString>::at((QList<QString> *)(in_r1 + 0x10),iVar2);
    this = (RefCount *)*puVar1;
    *(RefCount **)in_r0 = this;
    QtPrivate::RefCount::ref(this);
  }
  return;
}
