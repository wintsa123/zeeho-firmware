// 功能：实现 replace：处理相关业务逻辑；调用 block、std::string::replace、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，包含循环遍历。
// 名称：replace
// 地址：0x41ccd714
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccd81c) */
/* std::string::replace(unsigned int, unsigned int, char const*, unsigned int) */

string * __thiscall
std::string::replace(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  bool bVar1;
  string *psVar2;
  uint uVar3;
  int iVar4;
  char extraout_r2;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  allocator aaStack_28 [4];
  char *local_24 [2];

  pcVar9 = *(char **)this;
  uVar3 = *(uint *)(pcVar9 + -0xc);
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,uVar3);
  }
  uVar8 = uVar3 - param_1;
  if (param_2 <= uVar3 - param_1) {
    uVar8 = param_2;
  }
  if ((uVar8 - uVar3) + 0x3ffffffc < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::replace");
  }
  if (((param_3 < pcVar9) || (pcVar9 + uVar3 < param_3)) ||
     (DataMemoryBarrier(0x1b), 0 < *(int *)(pcVar9 + -4))) {
    this = (string *)_M_replace_safe(this,param_1,uVar8,param_3,param_4);
  }
  else {
    iVar4 = *(int *)this;
    if ((char *)(iVar4 + param_1) < param_3 + param_4) {
      if (param_3 < (char *)(param_1 + uVar8 + iVar4)) {
        string((string *)local_24,param_3,param_4,aaStack_28);
        psVar2 = (string *)_M_replace_safe(this,param_1,uVar8,local_24[0],param_4);
        if ((allocator *)(local_24[0] + -0xc) == (allocator *)_Rep::_S_empty_rep_storage) {
          return psVar2;
        }
        piVar6 = (int *)(local_24[0] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          _Rep::_M_destroy((allocator *)(local_24[0] + -0xc));
          return psVar2;
        }
        return psVar2;
      }
      iVar4 = (param_4 - iVar4) - uVar8;
    }
    else {
      iVar4 = -iVar4;
    }
    _M_mutate(this,param_1,uVar8,param_4);
    iVar7 = *(int *)this;
    cVar5 = extraout_r2;
    if (param_4 == 1) {
      cVar5 = param_3[iVar7 + iVar4];
    }
    if (param_4 == 1) {
      *(char *)(iVar7 + param_1) = cVar5;
    }
    else if (param_4 != 0) {
      memcpy((void *)(iVar7 + param_1),param_3 + iVar7 + iVar4,param_4);
    }
  }
  return this;
}
