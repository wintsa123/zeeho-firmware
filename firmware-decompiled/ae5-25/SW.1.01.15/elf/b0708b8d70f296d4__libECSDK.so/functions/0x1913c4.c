// 功能：实现 FileWriteText：构造异常对象并抛出异常；调用 ECSDK_MARKUP::FilePos::FileWriteText、x_AddResult、TextEncoding::CanConvert、FileWrite、std::__cxx11::string::_M_replace，使用字符串 "write"，根据条件分支处理，读写参数对象字段。
// 名称：FileWriteText
// 地址：0x1913c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileWriteText(std::__cxx11::string const&, int) */

undefined4 __thiscall
ECSDK_MARKUP::FilePos::FileWriteText(FilePos *this,string *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  FilePos *pFVar4;
  void *pvVar5;
  undefined1 *local_60;
  uint local_5c;
  undefined1 local_58 [16];
  undefined1 *local_48;
  uint local_44;
  undefined1 local_40 [16];
  void *local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;

  *(undefined4 *)(this + 0x24) = 0;
  pFVar4 = this + 0x20;
  **(undefined1 **)(this + 0x20) = 0;
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 4);
  }
  if (param_2 == 0) {
    x_AddResult(pFVar4,"write",*(undefined4 *)(this + 0x38),0x18,0,0xffffffff);
    return 1;
  }
  pvVar5 = *(void **)param_1;
  uVar3 = *(uint *)(this + 4) & 0x81;
  local_30 = pvVar5;
  local_2c = param_2;
  if (uVar3 == 0) {
    iVar2 = TextEncoding::CanConvert(*(undefined4 *)(this + 0x38),"UTF-8");
    if (iVar2 == 0) {
      *(int *)(this + 0x1c) = param_2;
      uVar1 = FileWrite(this,(void *)0x0,pvVar5);
      return uVar1;
    }
    local_60 = local_58;
    local_48 = local_40;
    local_58[0] = 0;
    local_40[0] = 0;
    local_5c = uVar3;
    local_44 = uVar3;
    std::__cxx11::string::_M_replace((string *)&local_48,0,0,"UTF-8",5);
    local_28 = 0;
    local_24 = 0;
    uVar3 = TextEncoding::PerformConversion
                      ((TextEncoding *)&local_60,0,*(undefined4 *)(this + 0x38));
    *(uint *)(this + 0x1c) = uVar3;
    pvVar5 = operator_new__(uVar3);
    TextEncoding::PerformConversion((TextEncoding *)&local_60,pvVar5,0);
    x_AddResult(pFVar4,"converted_from","UTF-8",0x18,param_2,0xffffffff);
    if (local_24 != 0) {
      x_AddResult(pFVar4,"conversion_loss",0,0,0xffffffff,0xffffffff);
    }
    uVar1 = FileWrite(this,pvVar5,(void *)0x0);
  }
  else {
    local_60 = local_58;
    local_48 = local_40;
    local_5c = 0;
    local_58[0] = 0;
    local_44 = 0;
    local_40[0] = 0;
    std::__cxx11::string::_M_replace((string *)&local_48,0,0,"UTF-8",5);
    local_28 = 0;
    local_24 = 0;
    uVar3 = TextEncoding::PerformConversion((TextEncoding *)&local_60,0,"UTF-16");
    *(uint *)(this + 0x1c) = uVar3;
    if (0x3ffffffc < uVar3) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar5 = operator_new__(uVar3 << 1);
    TextEncoding::PerformConversion((TextEncoding *)&local_60,pvVar5,0);
    x_AddResult(pFVar4,"converted_from","UTF-8",0x18,param_2,0xffffffff);
    uVar1 = FileWrite(this,pvVar5,(void *)0x0);
  }
  operator_delete__(pvVar5);
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  return uVar1;
}
