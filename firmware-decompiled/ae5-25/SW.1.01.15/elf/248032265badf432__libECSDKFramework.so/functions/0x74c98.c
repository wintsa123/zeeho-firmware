// 功能：Value：判断是否为 ConvertibleTo。
// 名称：isConvertibleTo
// 地址：0x74c98
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isConvertibleTo(Json::ValueType) const */

bool __thiscall Json::Value::isConvertibleTo(Value *this,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined1 *local_28;
  int local_24;
  undefined1 auStack_20 [20];

  switch(param_2) {
  case 0:
    iVar2 = isNumeric();
    if ((iVar2 != 0) && (uVar4 = asDouble(this), (double)CONCAT44(extraout_s1,uVar4) == 0.0)) {
      return true;
    }
    iVar2 = type(this);
    if ((iVar2 == 5) && (*this == (Value)0x0)) {
      return true;
    }
    iVar2 = type(this);
    if (iVar2 == 4) {
      asString_abi_cxx11_();
      bVar1 = true;
      if (local_24 == 0) {
        bVar3 = true;
        goto LAB_00074d44;
      }
    }
    else {
      bVar1 = false;
    }
    iVar2 = type(this);
    if (((iVar2 == 6) && (*(int *)(*(int *)this + 0x14) == 0)) ||
       ((iVar2 = type(this), iVar2 == 7 && (*(int *)(*(int *)this + 0x14) == 0)))) {
      bVar3 = true;
    }
    else {
      iVar2 = type(this);
      bVar3 = iVar2 == 0;
    }
    if (!bVar1) {
      return bVar3;
    }
LAB_00074d44:
    if (local_28 == auStack_20) {
      return bVar3;
    }
    operator_delete(local_28);
    return bVar3;
  case 1:
    iVar2 = isInt(this);
    if (iVar2 != 0) {
      return true;
    }
    iVar2 = type(this);
    if (((iVar2 == 3) && (-2147483648.0 <= *(double *)this)) && (*(double *)this <= 2147483647.0)) {
      return true;
    }
    break;
  case 2:
    iVar2 = isUInt(this);
    if (iVar2 != 0) {
      return true;
    }
    iVar2 = type(this);
    if (((iVar2 == 3) && (0.0 <= *(double *)this)) && (*(double *)this <= 4294967295.0)) {
      return true;
    }
    break;
  case 3:
  case 5:
    iVar2 = isNumeric();
    if (iVar2 != 0) {
      return true;
    }
    break;
  case 4:
    iVar2 = isNumeric();
    if (iVar2 != 0) {
      return true;
    }
    iVar2 = type(this);
    if (iVar2 == 5) {
      return true;
    }
    iVar2 = type(this);
    if (iVar2 == 4) {
      return true;
    }
    goto LAB_00074ce6;
  case 6:
    iVar2 = type(this);
    if (iVar2 == 6) {
      return true;
    }
    goto LAB_00074ce6;
  case 7:
    iVar2 = type(this);
    if (iVar2 == 7) {
      return true;
    }
    goto LAB_00074ce6;
  default:
    return false;
  }
  iVar2 = type(this);
  if (iVar2 == 5) {
    return true;
  }
LAB_00074ce6:
  iVar2 = type(this);
  return iVar2 == 0;
}
