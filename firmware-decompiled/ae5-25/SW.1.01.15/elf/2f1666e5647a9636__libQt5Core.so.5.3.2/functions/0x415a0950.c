// 功能：实现 metaObjectForType：处理相关业务逻辑；调用 QMetaType::metaObjectForType、FUN_4159f700、FUN_4159fa20、FUN_4159f6ae、FUN_4159f6cc，根据条件分支处理，返回处理结果。
// 名称：metaObjectForType
// 地址：0x415a0950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::metaObjectForType(int) */

undefined1 * __thiscall QMetaType::metaObjectForType(QMetaType *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int local_14;

  if (this == (QMetaType *)0x27) {
    puVar3 = QObject::staticMetaObject;
  }
  else if (((((int)this < 0x28) || ((int)this < 0x57)) || (this == (QMetaType *)0x79)) ||
          ((int)this < 0x400)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    local_14 = param_1;
    piVar1 = (int *)FUN_4159f700();
    puVar3 = (undefined1 *)0x0;
    if (piVar1 != (int *)0x0) {
      local_14 = FUN_4159fa20();
      FUN_4159f6ae(&local_14);
      iVar2 = *piVar1;
      if (*(int *)(iVar2 + 4) < (int)(this + -0x3ff)) {
        puVar3 = (undefined1 *)0x0;
      }
      else {
        puVar3 = *(undefined1 **)
                  ((int)(this + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 0x20);
      }
      FUN_4159f6cc(&local_14);
    }
  }
  return puVar3;
}
