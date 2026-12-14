// 功能：实现 parse：解析输入并执行相应处理流程；调用 Json::OurReader::parse、_M_destroy_data_aux、operator_delete、std::allocator<Json::Value*>>::emplace_back<Json::Value*>、readValue，使用字符串 "Extra non-whitespace after JSON value."，并访问全局量 LAB_001777aa，根据条件分支处理。
// 名称：parse
// 地址：0x1776f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::parse(char const*, char const*, Json::Value&, bool) */

undefined4 __thiscall
Json::OurReader::parse(OurReader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  undefined4 *puVar1;
  OurReader OVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *pvVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int local_50;
  char *local_4c;
  char *local_48;
  undefined4 *puStack_44;
  Value *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;

  *(char **)(this + 0x6c) = param_2;
  OVar2 = (OurReader)0x0;
  if (this[0x94] != (OurReader)0x0) {
    OVar2 = (OurReader)param_4;
  }
  *(undefined4 *)(this + 0x74) = 0;
  this[0xa0] = OVar2;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(char **)(this + 0x68) = param_1;
  *(char **)(this + 0x70) = param_1;
  **(undefined1 **)(this + 0x7c) = 0;
  pcVar7 = *(char **)(this + 0x38);
  iVar10 = *(int *)(this + 0x30);
  pcVar6 = *(char **)(this + 0x34);
  puVar9 = *(undefined4 **)(this + 0x3c);
  local_40 = *(Value **)(this + 0x40);
  uStack_3c = *(undefined4 *)(this + 0x44);
  local_38 = *(undefined4 *)(this + 0x48);
  local_34 = *(undefined4 *)(this + 0x4c);
  local_50 = iVar10;
  local_4c = pcVar6;
  local_48 = pcVar7;
  puStack_44 = puVar9;
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                       *)(this + 0x28),(Token *)&local_50,(string *)&local_40);
  iVar8 = *(int *)(this + 0x4c);
  puVar1 = puVar9;
  while (puVar1 = puVar1 + 1, puVar1 < (undefined4 *)(iVar8 + 4)) {
    operator_delete((void *)*puVar1);
  }
  pvVar5 = *(void **)(this + 8);
  pvVar3 = *(void **)(this + 0x18);
  *(char **)(this + 0x44) = pcVar6;
  *(int *)(this + 0x40) = iVar10;
  *(char **)(this + 0x48) = pcVar7;
  *(undefined4 **)(this + 0x4c) = puVar9;
  while (pvVar3 != pvVar5) {
    while (pvVar3 != *(void **)(this + 0x1c)) {
      pvVar3 = (void *)((int)pvVar3 + -4);
      *(void **)(this + 0x18) = pvVar3;
      if (pvVar3 == pvVar5) goto LAB_001777aa;
    }
    operator_delete(pvVar3);
    pvVar5 = *(void **)(this + 8);
    iVar8 = *(int *)(*(int *)(this + 0x24) + -4);
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
    *(int *)(this + 0x1c) = iVar8;
    pvVar3 = (void *)(iVar8 + 0x1fc);
    *(int *)(this + 0x20) = iVar8 + 0x200;
    *(void **)(this + 0x18) = pvVar3;
  }
LAB_001777aa:
  local_40 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
  uVar4 = readValue(this);
  skipCommentTokens(this,(Token *)&local_50);
  if (this[0x99] == (OurReader)0x0) {
LAB_001777da:
    if ((this[0xa0] != (OurReader)0x0) && (*(int *)(this + 0x80) != 0)) goto LAB_0017786c;
    OVar2 = this[0x95];
  }
  else {
    if ((this[0x95] != (OurReader)0x0) || (local_50 != 0x10)) {
      if (local_50 != 0) {
        local_40 = (Value *)&local_38;
        FUN_001722a0((string *)&local_40,"Extra non-whitespace after JSON value.","");
        addError(this,(string *)&local_40,(Token *)&local_50,(char *)0x0);
        goto LAB_001778a0;
      }
      goto LAB_001777da;
    }
    if (this[0xa0] == (OurReader)0x0) {
      return uVar4;
    }
    if (*(int *)(this + 0x80) == 0) {
      return uVar4;
    }
LAB_0017786c:
    Value::setComment(param_3,this + 0x7c,2);
    OVar2 = this[0x95];
  }
  if (((OVar2 == (OurReader)0x0) || (iVar8 = Value::isArray(param_3), iVar8 != 0)) ||
     (iVar8 = Value::isObject(param_3), iVar8 != 0)) {
    return uVar4;
  }
  local_40 = (Value *)&local_38;
  local_50 = 0x10;
  local_4c = param_1;
  local_48 = param_2;
  FUN_001722a0((string *)&local_40,
               "A valid JSON document must be either an array or an object value.","");
  addError(this,(string *)&local_40,(Token *)&local_50,(char *)0x0);
LAB_001778a0:
  if (local_40 != (Value *)&local_38) {
    operator_delete(local_40);
  }
  return 0;
}
