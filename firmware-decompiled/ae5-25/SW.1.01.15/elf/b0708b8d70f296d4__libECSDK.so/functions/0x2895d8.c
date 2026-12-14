// 功能：实现 replace：处理相关业务逻辑；调用 std::string::replace、__throw_out_of_range_fmt、__pos、size、__throw_length_error，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：replace
// 地址：0x2895d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::replace(unsigned int, unsigned int, char const*, unsigned int) */

string * __thiscall
std::string::replace(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  string *psVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  allocator aaStack_28 [4];
  char *local_24;

  pcVar2 = *(char **)this;
  uVar4 = *(uint *)(pcVar2 + -0xc);
  if (uVar4 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,uVar4);
  }
  uVar6 = uVar4 - param_1;
  if (param_2 <= uVar4 - param_1) {
    uVar6 = param_2;
  }
  if ((uVar6 - uVar4) + 0x3ffffffc < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::replace");
  }
  if (((param_3 < pcVar2) || (pcVar2 + uVar4 < param_3)) ||
     (DataMemoryBarrier(0x1b), 0 < *(int *)(pcVar2 + -4))) {
    this = (string *)_M_replace_safe(this,param_1,uVar6,param_3,param_4);
  }
  else {
    iVar5 = *(int *)this;
    if ((char *)(iVar5 + param_1) < param_3 + param_4) {
      if (param_3 < (char *)(param_1 + uVar6 + iVar5)) {
        string((string *)&local_24,param_3,param_4,aaStack_28);
        psVar1 = (string *)_M_replace_safe(this,param_1,uVar6,local_24,param_4);
        if (local_24 + -0xc == _Rep::_S_empty_rep_storage) {
          return psVar1;
        }
        FUN_002881e8(local_24 + -0xc,aaStack_28);
        return psVar1;
      }
      iVar5 = (param_4 - iVar5) - uVar6;
    }
    else {
      iVar5 = -iVar5;
    }
    _M_mutate(this,param_1,uVar6,param_4);
    iVar3 = *(int *)this;
    if (param_4 == 1) {
      *(char *)(iVar3 + param_1) = param_3[iVar3 + iVar5];
    }
    else if (param_4 != 0) {
      memcpy((void *)(iVar3 + param_1),param_3 + iVar3 + iVar5,param_4);
    }
  }
  return this;
}
