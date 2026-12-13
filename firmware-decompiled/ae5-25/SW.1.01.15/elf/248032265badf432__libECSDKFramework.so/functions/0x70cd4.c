// 功能：OurReader：读取 Array。
// 名称：readArray
// 地址：0x70cd4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readArray(Json::OurReader::Token&) */

int __thiscall Json::OurReader::readArray(OurReader *this,Token *param_1)

{
  Value *pVVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  Value *pVVar7;
  int *piVar8;
  bool bVar9;
  int local_60;
  int local_5c [3];
  Value aVStack_50 [24];
  Value *local_38;
  int local_34;
  int local_30 [4];

  Value::Value(aVStack_50,6);
  pVVar1 = (Value *)currentValue(this);
  Value::swapPayload(pVVar1,aVStack_50);
  pVVar1 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar1,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
  skipSpaces(this);
  if ((*(char **)(this + 0x70) != *(char **)(this + 0x6c)) && (**(char **)(this + 0x70) == ']')) {
    readToken(this,(Token *)&local_38);
    Value::~Value(aVStack_50);
    return 1;
  }
  iVar5 = 0;
  while( true ) {
    pVVar1 = (Value *)currentValue(this);
    local_38 = (Value *)Value::operator[](pVVar1,iVar5);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_38);
    iVar2 = readValue(this);
    pvVar3 = *(void **)(this + 0x18);
    if (pvVar3 == *(void **)(this + 0x1c)) {
      operator_delete(pvVar3);
      iVar6 = *(int *)(*(int *)(this + 0x24) + -4);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
      *(int *)(this + 0x1c) = iVar6;
      *(int *)(this + 0x20) = iVar6 + 0x200;
      *(int *)(this + 0x18) = iVar6 + 0x1fc;
    }
    else {
      *(int *)(this + 0x18) = (int)pvVar3 + -4;
    }
    if (iVar2 == 0) {
      iVar5 = recoverFromError(this,4);
      Value::~Value(aVStack_50);
      return iVar5;
    }
    while (uVar4 = readToken(this,(Token *)local_5c), local_5c[0] == 0xf) {
      if (uVar4 == 0) goto LAB_00070dc8;
    }
    if (((uVar4 ^ 1) & 0xff) != 0 || local_5c[0] != 0xd && local_5c[0] != 4) break;
    iVar5 = iVar5 + 1;
    if (local_5c[0] == 4) goto LAB_00070d82;
  }
LAB_00070dc8:
  local_60 = 0x27;
  local_38 = (Value *)local_30;
  local_38 = (Value *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_60);
  local_30[0] = local_60;
  pVVar1 = local_38;
  piVar8 = (int *)"Missing \',\' or \']\' in array declaration";
  do {
    pVVar7 = pVVar1;
    iVar5 = piVar8[1];
    iVar2 = piVar8[2];
    iVar6 = piVar8[3];
    bVar9 = piVar8 != (int *)0x87908;
    *(int *)pVVar7 = *piVar8;
    *(int *)(pVVar7 + 4) = iVar5;
    *(int *)(pVVar7 + 8) = iVar2;
    *(int *)(pVVar7 + 0xc) = iVar6;
    pVVar1 = pVVar7 + 0x10;
    piVar8 = piVar8 + 4;
  } while (bVar9);
  *(undefined4 *)(pVVar7 + 0x10) = 0x74617261;
  pVVar7[0x16] = (Value)'n';
  *(undefined2 *)(pVVar7 + 0x14) = 0x6f69;
  local_34 = local_60;
  local_38[local_60] = (Value)0x0;
  iVar2 = addErrorAndRecover(this,&local_38,(Token *)local_5c,4);
  if (local_38 != (Value *)local_30) {
    operator_delete(local_38);
    Value::~Value(aVStack_50);
    return iVar2;
  }
LAB_00070d82:
  Value::~Value(aVStack_50);
  return iVar2;
}
