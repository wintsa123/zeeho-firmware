// 功能：OurReader：读取 值。
// 名称：readValue
// 地址：0x70e84
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readValue() */

uint __thiscall Json::OurReader::readValue(OurReader *this)

{
  int *piVar1;
  undefined4 uVar2;
  Value *pVVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [5];

  if (*(uint *)(this + 0xa0) <
      (uint)((*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 2) +
             ((*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + -1) * 0x80 +
            (*(int *)(this + 0x10) - *(int *)(this + 8) >> 2))) {
    FUN_0006b18c((string *)&local_38,"Exceeded stackLimit in readValue().");
    throwRuntimeError((string *)&local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  skipCommentTokens(this,(Token *)&local_44);
  if ((this[0xa4] != (OurReader)0x0) && (*(int *)(this + 0x84) != 0)) {
    pVVar3 = (Value *)currentValue(this);
    local_38 = local_30;
    FUN_0006b118(&local_38,*(int *)(this + 0x80),*(int *)(this + 0x84) + *(int *)(this + 0x80));
    Value::setComment(pVVar3,&local_38,0);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    *(undefined4 *)(this + 0x84) = 0;
    **(undefined1 **)(this + 0x80) = 0;
  }
  switch(local_44) {
  case 1:
    uVar4 = readObject(this,(Token *)&local_44);
    goto LAB_00070f3e;
  case 2:
  case 4:
  case 0xd:
    uVar4 = (uint)(byte)this[0x9a];
    if (uVar4 == 0) goto switchD_00070ed2_default;
    *(int *)(this + 0x70) = *(int *)(this + 0x70) + -1;
    Value::Value((Value *)&local_38,0);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,(*(int *)(this + 0x70) - *(int *)(this + 0x68)) + -1);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,*(int *)(this + 0x70) - *(int *)(this + 0x68));
    Value::~Value((Value *)&local_38);
    goto LAB_00070f50;
  case 3:
    uVar4 = readArray(this,(Token *)&local_44);
LAB_00070f3e:
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,*(int *)(this + 0x70) - *(int *)(this + 0x68));
    goto LAB_00070f50;
  case 5:
    uVar4 = decodeString(this,(Token *)&local_44);
    goto LAB_00070f50;
  case 6:
    uVar4 = decodeNumber(this,(Token *)&local_44);
    goto LAB_00070f50;
  case 7:
    Value::Value((Value *)&local_38,true);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    break;
  case 8:
    Value::Value((Value *)&local_38,false);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    break;
  case 9:
    Value::Value((Value *)&local_38,0);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    break;
  case 10:
    Value::Value((Value *)&local_38,NAN);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    break;
  case 0xb:
    Value::Value((Value *)&local_38,INFINITY);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    break;
  case 0xc:
    Value::Value((Value *)&local_38,-INFINITY);
    pVVar3 = (Value *)currentValue(this);
    Value::swapPayload(pVVar3,(Value *)&local_38);
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    break;
  default:
switchD_00070ed2_default:
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar3,local_40 - *(int *)(this + 0x68));
    pVVar3 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar3,local_3c - *(int *)(this + 0x68));
    local_48 = 0x2e;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_48);
    local_30[0] = local_48;
    piVar1 = local_38;
    piVar9 = (int *)"Syntax error: value, object or array expected.";
    do {
      piVar8 = piVar1;
      iVar5 = piVar9[1];
      iVar6 = piVar9[2];
      iVar7 = piVar9[3];
      bVar10 = piVar9 != (int *)0x87954;
      *piVar8 = *piVar9;
      piVar8[1] = iVar5;
      piVar8[2] = iVar6;
      piVar8[3] = iVar7;
      piVar1 = piVar8 + 4;
      piVar9 = piVar9 + 4;
    } while (bVar10);
    piVar8[4] = 0x79617272;
    piVar8[5] = 0x70786520;
    piVar8[6] = 0x65746365;
    *(undefined2 *)(piVar8 + 7) = 0x2e64;
    local_34 = local_48;
    *(char *)((int)local_38 + local_48) = '\0';
    uVar4 = addError(this,(string *)&local_38,(Token *)&local_44,(char *)0x0);
    if (local_38 == local_30) {
      return uVar4;
    }
    operator_delete(local_38);
    return uVar4;
  }
  uVar4 = 1;
  Value::~Value((Value *)&local_38);
LAB_00070f50:
  if (this[0xa4] != (OurReader)0x0) {
    this[0x7c] = (OurReader)0x0;
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x70);
    uVar2 = currentValue(this);
    *(undefined4 *)(this + 0x78) = uVar2;
  }
  return uVar4;
}
