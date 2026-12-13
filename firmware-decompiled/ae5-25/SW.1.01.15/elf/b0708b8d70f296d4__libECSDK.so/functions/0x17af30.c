// 功能：功能未能确认；可见对 Value::isObject、Value::nullSingleton 的调用。
// 名称：resolve
// 地址：0x17af30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Path::resolve(Json::Value const&) const */

Value * __thiscall Json::Path::resolve(Path *this,Value *param_1)

{
  int iVar1;
  Value *pVVar2;
  string *psVar3;
  string *psVar4;

  psVar4 = *(string **)this;
  psVar3 = *(string **)(this + 4);
  if (psVar4 != psVar3) {
    do {
      while (*(int *)(psVar4 + 0x1c) != 1) {
        if (*(int *)(psVar4 + 0x1c) == 2) {
          iVar1 = Value::isObject(param_1);
          if (iVar1 == 0) {
            return Value::null;
          }
          param_1 = (Value *)Value::operator[](param_1,psVar4);
          pVVar2 = (Value *)Value::nullSingleton();
          if (param_1 == pVVar2) {
            return Value::null;
          }
          psVar3 = *(string **)(this + 4);
        }
        psVar4 = psVar4 + 0x20;
        if (psVar3 == psVar4) {
          return param_1;
        }
      }
      iVar1 = Value::isArray(param_1);
      if (iVar1 == 0) {
        return Value::null;
      }
      iVar1 = Value::isValidIndex(param_1,*(uint *)(psVar4 + 0x18));
      if (iVar1 == 0) {
        return Value::null;
      }
      param_1 = (Value *)Value::operator[](param_1,*(uint *)(psVar4 + 0x18));
      psVar3 = *(string **)(this + 4);
      psVar4 = psVar4 + 0x20;
    } while (psVar3 != psVar4);
  }
  return param_1;
}
