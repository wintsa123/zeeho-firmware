// 功能：string：插入元素。
// 名称：insert
// 地址：0x288ae4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, std::string const&, unsigned int, unsigned int) */

string * __thiscall
std::string::insert(string *this,uint param_1,string *param_2,uint param_3,uint param_4)

{
  string *psVar1;
  void *__src;
  size_t __n;
  char *pcVar2;
  int iVar3;
  uint __n_00;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  void *__dest;
  size_t __n_01;

  uVar4 = *(uint *)(*(int *)param_2 + -0xc);
  if (uVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_3,uVar4);
  }
  pcVar2 = (char *)(*(int *)param_2 + param_3);
  __n_00 = uVar4 - param_3;
  if (param_4 <= uVar4 - param_3) {
    __n_00 = param_4;
  }
  pcVar6 = *(char **)this;
  uVar4 = *(uint *)(pcVar6 + -0xc);
  if (uVar4 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,uVar4);
  }
  if (0x3ffffffc - uVar4 < __n_00) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((pcVar2 < pcVar6) || (pcVar6 + uVar4 < pcVar2)) ||
     (DataMemoryBarrier(0x1b), 0 < *(int *)(pcVar6 + -4))) {
    psVar1 = (string *)_M_replace_safe(this,param_1,0,pcVar2,__n_00);
    return psVar1;
  }
  iVar5 = (int)pcVar2 - *(int *)this;
  _M_mutate(this,param_1,0,__n_00);
  iVar3 = *(int *)this;
  __src = (void *)(iVar3 + iVar5);
  __dest = (void *)(iVar3 + param_1);
  if (__dest < (void *)((int)__src + __n_00)) {
    if (__src < __dest) {
      __n_01 = param_1 - iVar5;
      if (__n_01 == 1) {
        *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)(iVar3 + iVar5);
      }
      else if (__n_01 != 0) {
        memcpy(__dest,__src,__n_01);
      }
      __n = __n_00 - __n_01;
      if (__n == 1) {
        *(undefined1 *)((int)__dest + __n_01) = *(undefined1 *)((int)__dest + __n_00);
        return this;
      }
      if (__n != 0) {
        memcpy((void *)((int)__dest + __n_01),(void *)((int)__dest + __n_00),__n);
        return this;
      }
    }
    else {
      if (__n_00 == 1) {
        *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)((int)__src + 1);
        return this;
      }
      if (__n_00 != 0) {
        memcpy(__dest,(void *)((int)__src + __n_00),__n_00);
        return this;
      }
    }
  }
  else {
    if (__n_00 == 1) {
      *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)(iVar3 + iVar5);
      return this;
    }
    if (__n_00 != 0) {
      memcpy(__dest,__src,__n_00);
      return this;
    }
  }
  return this;
}
