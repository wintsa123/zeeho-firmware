// 功能：实现 FileCheckRaggedEnd：检查条件或比较数据并返回判断结果；调用 ECSDK_MARKUP::FilePos::FileCheckRaggedEnd、strlen、std::__cxx11::string::_M_replace、TextEncoding::FindRaggedEnd、FUN_00188f14，使用字符串 "ANSI"，根据条件分支处理，读写参数对象字段。
// 名称：FileCheckRaggedEnd
// 地址：0x18d740
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(void*) */

undefined4 __thiscall ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(FilePos *this,void *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *__s;
  undefined4 uVar4;
  int local_7c;
  undefined1 *local_78;
  int local_74;
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined4 local_5c;
  undefined1 local_58 [16];
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  __s = *(char **)(this + 0x38);
  local_7c = 0;
  local_5c = 0;
  local_58[0] = 0;
  local_44 = 0;
  local_40[0] = 0;
  local_60 = local_58;
  local_48 = local_40;
  sVar1 = strlen(__s);
  uVar4 = *(undefined4 *)(this + 0x1c);
  std::__cxx11::string::_M_replace((string *)&local_48,0,0,__s,sVar1);
  local_28 = 0;
  uStack_24 = 0;
  local_30 = param_1;
  local_2c = uVar4;
  iVar2 = TextEncoding::FindRaggedEnd((TextEncoding *)&local_60,&local_7c);
  if (iVar2 == 0) {
    local_78 = auStack_70;
    FUN_00188f14((string *)&local_78,*(int *)(this + 0x38),
                 *(int *)(this + 0x3c) + *(int *)(this + 0x38));
    if (local_74 == 0) {
      std::__cxx11::string::_M_replace((string *)&local_78,0,0,"ANSI",4);
    }
    x_AddResult(this + 0x20,"truncation_error",local_78,8,0xffffffff,0xffffffff);
    if (local_78 != auStack_70) {
      operator_delete(local_78);
    }
  }
  else if (local_7c != 0) {
    iVar2 = *(int *)(this + 0x14) - local_7c;
    *(int *)(this + 0x14) = iVar2;
    local_7c = -local_7c;
    fseeko(*(FILE **)this,iVar2,0);
    *(int *)(this + 8) = *(int *)(this + 8) + local_7c;
    iVar2 = __aeabi_idiv(local_7c,*(undefined4 *)(this + 0x18));
    iVar3 = *(int *)(this + 0x1c);
    *(int *)(this + 0x1c) = iVar2 + iVar3;
    x_AddResult(this + 0x20,"read",0,0x30,iVar2 + iVar3,0xffffffff);
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  return 1;
}
