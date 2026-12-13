// 功能：string：插入元素。
// 名称：insert
// 地址：0x2889a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, char const*, unsigned int) */

string * __thiscall std::string::insert(string *this,uint param_1,char *param_2,uint param_3)

{
  string *psVar1;
  void *__src;
  uint uVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  char *pcVar5;
  void *__dest;
  size_t __n_00;

  pcVar5 = *(char **)this;
  uVar2 = *(uint *)(pcVar5 + -0xc);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,uVar2);
  }
  if (0x3ffffffc - uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((param_2 < pcVar5) || (pcVar5 + uVar2 < param_2)) ||
     (DataMemoryBarrier(0x1b), 0 < *(int *)(pcVar5 + -4))) {
    psVar1 = (string *)_M_replace_safe(this,param_1,0,param_2,param_3);
    return psVar1;
  }
  iVar4 = (int)param_2 - *(int *)this;
  _M_mutate(this,param_1,0,param_3);
  iVar3 = *(int *)this;
  __src = (void *)(iVar3 + iVar4);
  __dest = (void *)(iVar3 + param_1);
  if (__dest < (void *)((int)__src + param_3)) {
    if (__src < __dest) {
      __n_00 = param_1 - iVar4;
      if (__n_00 == 1) {
        *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)(iVar3 + iVar4);
      }
      else if (__n_00 != 0) {
        memcpy(__dest,__src,__n_00);
      }
      __n = param_3 - __n_00;
      if (__n == 1) {
        *(undefined1 *)((int)__dest + __n_00) = *(undefined1 *)((int)__dest + param_3);
        return this;
      }
      if (__n != 0) {
        memcpy((void *)((int)__dest + __n_00),(void *)((int)__dest + param_3),__n);
        return this;
      }
    }
    else {
      if (param_3 == 1) {
        *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)((int)__src + 1);
        return this;
      }
      if (param_3 != 0) {
        memcpy(__dest,(void *)((int)__src + param_3),param_3);
        return this;
      }
    }
  }
  else {
    if (param_3 == 1) {
      *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)(iVar3 + iVar4);
      return this;
    }
    if (param_3 != 0) {
      memcpy(__dest,__src,param_3);
      return this;
    }
  }
  return this;
}
