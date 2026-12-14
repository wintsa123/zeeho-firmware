// 功能：实现 ToBin：处理相关业务逻辑；调用 PList::Structure::ToBin、plist_to_bin、std::__throw_length_error、max_size、operator_delete，使用字符串 "cannot create std::vector larger than max_siz…"，根据条件分支处理，返回处理结果。
// 名称：ToBin
// 地址：0x16188
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::ToBin() const */

void PList::Structure::ToBin(void)

{
  void *__src;
  uint __n;
  undefined4 *in_r0;
  void *__dest;
  int in_r1;
  int iVar1;
  void *local_20;
  uint local_1c [2];

  local_20 = (void *)0x0;
  local_1c[0] = 0;
  plist_to_bin(*(undefined4 *)(in_r1 + 4),&local_20,local_1c);
  __n = local_1c[0];
  __src = local_20;
  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  if ((int)local_1c[0] < 0) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
    if ((void *)*in_r0 != (void *)0x0) {
      operator_delete((void *)*in_r0);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (local_1c[0] == 0) {
    iVar1 = 0;
  }
  else {
    __dest = operator_new(local_1c[0]);
    iVar1 = (int)__dest + __n;
    *in_r0 = __dest;
    in_r0[2] = iVar1;
    memcpy(__dest,__src,__n);
  }
  in_r0[1] = iVar1;
  free(local_20);
  return;
}
