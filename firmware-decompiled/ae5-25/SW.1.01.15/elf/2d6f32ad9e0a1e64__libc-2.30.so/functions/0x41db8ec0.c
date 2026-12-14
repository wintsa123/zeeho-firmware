// 功能：实现 _IO_getline_info：处理相关业务逻辑；调用 __uflow、_IO_sputbackc、memchr、memcpy，操作全局量 LAB_41db8f24，根据条件分支处理，包含循环遍历。
// 名称：_IO_getline_info
// 地址：0x41db8ec0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 *
_IO_getline_info(_IO_FILE *param_1,undefined1 *param_2,uint param_3,int param_4,int param_5,
                undefined4 *param_6)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  uint __n;
  size_t __n_00;
  undefined1 *__dest;
  char *__s;

  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  if (param_3 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    __dest = param_2;
    do {
      while( true ) {
        __s = param_1->_IO_read_ptr;
        __n = (int)param_1->_IO_read_end - (int)__s;
        if (0 < (int)__n) break;
        param_3 = param_3 - 1;
        iVar3 = __uflow(param_1);
        puVar2 = __dest;
        if (iVar3 == -1) {
          if (param_6 != (undefined4 *)0x0) {
            *param_6 = 0xffffffff;
          }
          goto LAB_41db8f24;
        }
        if (param_4 == iVar3) {
          if (param_5 < 1) {
            if (param_5 != 0) {
              _IO_sputbackc(param_1,param_4);
            }
          }
          else {
            *__dest = (char)param_4;
            puVar2 = __dest + 1;
          }
          goto LAB_41db8f24;
        }
        puVar2 = __dest + 1;
        *__dest = (char)iVar3;
        __dest = puVar2;
        if (param_3 == 0) goto LAB_41db8f24;
      }
      if (param_3 <= __n) {
        __n = param_3;
      }
      param_3 = param_3 - __n;
      pcVar1 = memchr(__s,param_4,__n);
      if (pcVar1 != (char *)0x0) {
        __n_00 = (int)pcVar1 - (int)__s;
        if ((-1 < param_5) && (pcVar1 = pcVar1 + 1, param_5 != 0)) {
          __n_00 = __n_00 + 1;
        }
        memcpy(__dest,__s,__n_00);
        param_1->_IO_read_ptr = pcVar1;
        return __dest + (__n_00 - (int)param_2);
      }
      memcpy(__dest,__s,__n);
      param_1->_IO_read_ptr = param_1->_IO_read_ptr + __n;
      puVar2 = __dest + __n;
      __dest = __dest + __n;
    } while (param_3 != 0);
LAB_41db8f24:
    puVar2 = puVar2 + -(int)param_2;
  }
  return puVar2;
}
