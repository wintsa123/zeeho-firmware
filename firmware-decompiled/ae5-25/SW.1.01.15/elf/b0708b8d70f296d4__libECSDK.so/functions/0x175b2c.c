// 功能：实现 parse：解析输入并执行相应处理流程；调用 Json::Reader::parse、_M_destroy_data_aux、operator_delete、std::allocator<Json::Value*>>::emplace_back<Json::Value*>、readValue，使用字符串 "A valid JSON document must be either an array…"，并访问全局量 LAB_00175be0，根据条件分支处理。
// 名称：parse
// 地址：0x175b2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

undefined4 __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  undefined4 *puVar1;
  Reader RVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_50;
  char *local_4c;
  char *local_48;
  undefined4 *puStack_44;
  Value *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;

  *(char **)(this + 0x6c) = param_2;
  RVar2 = (Reader)0x0;
  if (this[0x94] != (Reader)0x0) {
    RVar2 = (Reader)param_4;
  }
  *(undefined4 *)(this + 0x74) = 0;
  this[0x98] = RVar2;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(char **)(this + 0x68) = param_1;
  *(char **)(this + 0x70) = param_1;
  **(undefined1 **)(this + 0x7c) = 0;
  uVar6 = *(undefined4 *)(this + 0x34);
  uVar5 = *(undefined4 *)(this + 0x30);
  uVar8 = *(undefined4 *)(this + 0x38);
  puVar9 = *(undefined4 **)(this + 0x3c);
  local_40 = *(Value **)(this + 0x40);
  uStack_3c = *(undefined4 *)(this + 0x44);
  local_38 = *(undefined4 *)(this + 0x48);
  local_34 = *(undefined4 *)(this + 0x4c);
  local_50 = uVar5;
  local_4c = (char *)uVar6;
  local_48 = (char *)uVar8;
  puStack_44 = puVar9;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_destroy_data_aux
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x28)
             ,(Token *)&local_50,(string *)&local_40);
  iVar7 = *(int *)(this + 0x4c);
  puVar1 = puVar9;
  while (puVar1 = puVar1 + 1, puVar1 < (undefined4 *)(iVar7 + 4)) {
    operator_delete((void *)*puVar1);
  }
  pvVar3 = *(void **)(this + 0x18);
  pvVar4 = *(void **)(this + 8);
  *(undefined4 *)(this + 0x40) = uVar5;
  *(undefined4 *)(this + 0x44) = uVar6;
  *(undefined4 *)(this + 0x48) = uVar8;
  *(undefined4 **)(this + 0x4c) = puVar9;
  while (pvVar4 != pvVar3) {
    while (*(void **)(this + 0x1c) != pvVar3) {
      pvVar3 = (void *)((int)pvVar3 + -4);
      *(void **)(this + 0x18) = pvVar3;
      if (pvVar4 == pvVar3) goto LAB_00175be0;
    }
    operator_delete(pvVar3);
    pvVar4 = *(void **)(this + 8);
    iVar7 = *(int *)(*(int *)(this + 0x24) + -4);
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
    *(int *)(this + 0x1c) = iVar7;
    pvVar3 = (void *)(iVar7 + 0x1fc);
    *(int *)(this + 0x20) = iVar7 + 0x200;
    *(void **)(this + 0x18) = pvVar3;
  }
LAB_00175be0:
  local_40 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
  uVar5 = readValue(this);
  skipCommentTokens(this,(Token *)&local_50);
  if ((this[0x98] != (Reader)0x0) && (*(int *)(this + 0x80) != 0)) {
    Value::setComment(param_3,this + 0x7c,2);
  }
  if (((this[0x95] != (Reader)0x0) && (iVar7 = Value::isArray(param_3), iVar7 == 0)) &&
     (iVar7 = Value::isObject(param_3), iVar7 == 0)) {
    local_50 = 0xd;
    local_4c = param_1;
    local_48 = param_2;
    local_40 = (Value *)&local_38;
    FUN_001722a0((string *)&local_40,
                 "A valid JSON document must be either an array or an object value.","");
    addError(this,(string *)&local_40,(Token *)&local_50,(char *)0x0);
    if (local_40 != (Value *)&local_38) {
      operator_delete(local_40);
    }
    uVar5 = 0;
  }
  return uVar5;
}
