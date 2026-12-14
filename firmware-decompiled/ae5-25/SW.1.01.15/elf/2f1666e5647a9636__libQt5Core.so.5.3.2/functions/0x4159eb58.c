// 功能：实现 type：处理相关业务逻辑；调用 QMetaProperty::type、FUN_4159c856、isEnumType、FUN_4159eb00、QMetaType::type，使用字符串 "qreal"，根据条件分支处理，返回处理结果。
// 名称：type
// 地址：0x4159eb58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::type() const */

uint QMetaProperty::type(void)

{
  QMetaProperty *in_r0;
  int iVar1;
  uint uVar2;
  char *__s1;
  int in_r1;
  char *extraout_r1;
  int local_14;

  iVar1 = *(int *)in_r0;
  if (iVar1 == 0) {
    return 0;
  }
  local_14 = in_r1;
  uVar2 = FUN_4159c856(iVar1,*(undefined4 *)
                              (*(int *)(iVar1 + 8) +
                              (*(int *)(in_r0 + 8) * 3 + *(int *)(*(int *)(iVar1 + 8) + 0x1c) + 1) *
                              4));
  if (uVar2 < 0x400) {
    if (uVar2 != 0) {
      return uVar2;
    }
    iVar1 = isEnumType(in_r0);
    if (iVar1 != 0) {
      FUN_4159eb00(&local_14,in_r0 + 0xc);
      iVar1 = QMetaType::type((QMetaType *)(*(int *)(local_14 + 0xc) + local_14),extraout_r1);
      FUN_414d7bbc(&local_14);
      if (iVar1 == 0) {
        return 2;
      }
    }
    __s1 = (char *)typeName();
    iVar1 = strcmp(__s1,"qreal");
    if (iVar1 == 0) {
      return 0x26;
    }
  }
  return 0x400;
}
