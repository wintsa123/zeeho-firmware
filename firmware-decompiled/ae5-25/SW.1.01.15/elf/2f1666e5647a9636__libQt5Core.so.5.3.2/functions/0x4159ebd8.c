// 功能：实现 userType：处理相关业务逻辑；调用 QMetaProperty::userType、FUN_4159c856、isEnumType、FUN_4159eb00、QMetaType::type，根据条件分支处理，返回处理结果。
// 名称：userType
// 地址：0x4159ebd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::userType() const */

int QMetaProperty::userType(void)

{
  QMetaProperty *in_r0;
  int iVar1;
  int *in_r1;
  char *extraout_r1;
  undefined8 uVar2;
  int local_18;
  int *local_14 [2];

  iVar1 = *(int *)in_r0;
  if (iVar1 != 0) {
    local_14[0] = in_r1;
    local_18 = FUN_4159c856(iVar1,*(undefined4 *)
                                   (*(int *)(iVar1 + 8) +
                                   (*(int *)(in_r0 + 8) * 3 + *(int *)(*(int *)(iVar1 + 8) + 0x1c) +
                                   1) * 4));
    if (local_18 != 0) {
      return local_18;
    }
    iVar1 = isEnumType(in_r0);
    if (iVar1 != 0) {
      FUN_4159eb00(local_14,in_r0 + 0xc);
      local_18 = QMetaType::type((QMetaType *)(local_14[0][3] + (int)local_14[0]),extraout_r1);
      FUN_414d7bbc(local_14);
      if ((local_18 == 0) &&
         (local_14[0] = &local_18,
         QMetaObject::static_metacall(*(undefined4 *)in_r0,0xb,*(undefined4 *)(in_r0 + 8),local_14),
         local_18 + 1U < 2)) {
        return 2;
      }
      return local_18;
    }
    uVar2 = typeName();
    local_18 = QMetaType::type((QMetaType *)uVar2,(char *)((ulonglong)uVar2 >> 0x20));
    if (local_18 != 0) {
      return local_18;
    }
    local_14[0] = &local_18;
    QMetaObject::static_metacall(*(undefined4 *)in_r0,0xb,*(undefined4 *)(in_r0 + 8),local_14);
    if (local_18 != -1) {
      return local_18;
    }
  }
  return 0;
}
