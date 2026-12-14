// 功能：实现 insertBeforeLastOccurrence：设置、写入或发送数据；调用 CarbitECSDK::Util::insertBeforeLastOccurrence、std::__cxx11::string::rfind、FUN_00142554、std::__throw_out_of_range_fmt、__pos，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：insertBeforeLastOccurrence
// 地址：0x1445a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::insertBeforeLastOccurrence(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) */

Util * __thiscall
CarbitECSDK::Util::insertBeforeLastOccurrence
          (Util *this,string *param_1,string *param_2,string *param_3)

{
  uint uVar1;
  undefined4 *local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = std::__cxx11::string::rfind(param_1,*(char **)param_2,0xffffffff,*(uint *)(param_2 + 4));
  if (uVar1 == 0xffffffff) {
    *(Util **)this = this + 8;
    FUN_00142554(this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
    return this;
  }
  local_30 = &local_28;
  FUN_00142554((string *)&local_30,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  if (local_2c < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,local_2c);
  }
  std::__cxx11::string::_M_replace
            ((string *)&local_30,uVar1,0,*(char **)param_3,*(uint *)(param_3 + 4));
  *(Util **)this = this + 8;
  if (local_30 == &local_28) {
    *(undefined4 *)(this + 0x14) = uStack_1c;
    *(undefined4 *)(this + 8) = local_28;
    *(undefined4 *)(this + 0xc) = uStack_24;
    *(undefined4 *)(this + 0x10) = uStack_20;
  }
  else {
    *(undefined4 **)this = local_30;
    *(undefined4 *)(this + 8) = local_28;
  }
  *(uint *)(this + 4) = local_2c;
  return this;
}
