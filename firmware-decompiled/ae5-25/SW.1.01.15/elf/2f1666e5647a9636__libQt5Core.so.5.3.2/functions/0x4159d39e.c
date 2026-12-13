// 功能：功能未能确认；可见对 strcmp、classInfoOffset 的调用。
// 名称：indexOfClassInfo
// 地址：0x4159d39e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::indexOfClassInfo(char const*) const */

int __thiscall QMetaObject::indexOfClassInfo(QMetaObject *this,char *param_1)

{
  char *__s2;
  int iVar1;
  int iVar2;

  do {
    iVar2 = *(int *)(*(int *)(this + 8) + 8);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) goto LAB_4159d3d4;
      __s2 = (char *)FUN_4159c804(this,*(undefined4 *)
                                        (*(int *)(this + 8) +
                                        (*(int *)(*(int *)(this + 8) + 0xc) + iVar2 * 2) * 4));
      iVar1 = strcmp(param_1,__s2);
    } while (iVar1 != 0);
    iVar1 = classInfoOffset(this);
    iVar2 = iVar2 + iVar1;
LAB_4159d3d4:
    this = *(QMetaObject **)this;
    if ((this == (QMetaObject *)0x0) || (-1 < iVar2)) {
      return iVar2;
    }
  } while( true );
}
