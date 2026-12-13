// 功能：Value：判断是否为 ConvertibleTo。
// 名称：isConvertibleTo
// 地址：0x17a72c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isConvertibleTo(Json::ValueType) const */

bool __thiscall Json::Value::isConvertibleTo(Value *this,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  Value VVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined1 *local_28;
  int local_24;
  undefined1 auStack_20 [20];

  switch(param_2) {
  case 0:
    iVar2 = isNumeric(this);
    if ((iVar2 != 0) && (uVar5 = asDouble(this), (double)CONCAT44(extraout_s1,uVar5) == 0.0)) {
      return true;
    }
    VVar3 = this[8];
    if (VVar3 == (Value)0x5) {
      if (*this == (Value)0x0) {
        return true;
      }
      return false;
    }
    if (VVar3 == (Value)0x4) {
      asString_abi_cxx11_();
      if (local_24 == 0) {
        bVar4 = true;
        goto LAB_0017a7b0;
      }
      VVar3 = this[8];
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (VVar3 == (Value)0x6) {
      if (*(int *)(*(int *)this + 0x14) != 0) goto LAB_0017a870;
      bVar4 = true;
    }
    else if (VVar3 == (Value)0x7) {
      bVar4 = *(int *)(*(int *)this + 0x14) == 0;
    }
    else {
LAB_0017a870:
      bVar4 = VVar3 == (Value)0x0;
    }
    if (!bVar1) {
      return bVar4;
    }
LAB_0017a7b0:
    if (local_28 == auStack_20) {
      return bVar4;
    }
    operator_delete(local_28);
    return bVar4;
  case 1:
    iVar2 = isInt(this);
    if (iVar2 != 0) {
      return true;
    }
    VVar3 = this[8];
    if (VVar3 == (Value)0x3) {
      if ((-2147483648.0 <= *(double *)this) && (*(double *)this <= 2147483647.0)) {
        return true;
      }
      goto LAB_0017a7d0;
    }
    break;
  case 2:
    iVar2 = isUInt(this);
    if (iVar2 != 0) {
      return true;
    }
    VVar3 = this[8];
    if (VVar3 == (Value)0x3) {
      if ((0.0 <= *(double *)this) && (*(double *)this <= 4294967295.0)) {
        return true;
      }
      goto LAB_0017a7d0;
    }
    break;
  case 3:
  case 5:
    iVar2 = isNumeric(this);
    if (iVar2 == 0) {
      return this[8] == (Value)0x0 || this[8] == (Value)0x5;
    }
    return true;
  case 4:
    iVar2 = isNumeric(this);
    if (iVar2 == 0) {
      return (byte)this[8] == 0 || (byte)this[8] - 4 < 2;
    }
    return true;
  case 6:
    return this[8] == (Value)0x0 || this[8] == (Value)0x6;
  case 7:
    return this[8] == (Value)0x0 || this[8] == (Value)0x7;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/json_value.cpp",0x38b,
                  "bool Json::Value::isConvertibleTo(Json::ValueType) const");
  }
  if (VVar3 == (Value)0x5) {
    return true;
  }
LAB_0017a7d0:
  return VVar3 == (Value)0x0;
}
