// 功能：实现 nis_clone_result：复制、移动或整理数据；调用 xdr_sizeof、calloc、xdrmem_create、_xdr_nis_result、free，操作全局量 LAB_0001a0d2，根据条件分支处理，返回处理结果。
// 名称：nis_clone_result
// 地址：0x1a034
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_result * nis_clone_result(nis_result *__src,nis_result *__dest)

{
  u_long __size;
  caddr_t __addr;
  int iVar1;
  nis_result *__ptr;
  _func_6239 *p_Var2;
  XDR XStack_30;

  if (__src != (nis_result *)0x0) {
    __size = xdr_sizeof(_xdr_nis_result + 1,__src);
    __addr = calloc(1,__size);
    if (__addr != (caddr_t)0x0) {
      xdrmem_create(&XStack_30,__addr,__size,XDR_ENCODE);
      iVar1 = _xdr_nis_result(&XStack_30,__src);
      p_Var2 = (XStack_30.x_ops)->x_destroy;
      if (iVar1 == 0) {
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
LAB_0001a0d2:
        free(__addr);
        return (nis_result *)0x0;
      }
      if (p_Var2 != (_func_6239 *)0x0) {
        (*p_Var2)(&XStack_30);
      }
      __ptr = __dest;
      if ((__dest != (nis_result *)0x0) || (__ptr = calloc(1,0x24), __ptr != (nis_result *)0x0)) {
        xdrmem_create(&XStack_30,__addr,__size,XDR_DECODE);
        iVar1 = _xdr_nis_result(&XStack_30,__ptr);
        p_Var2 = (XStack_30.x_ops)->x_destroy;
        if (iVar1 == 0) {
          if (p_Var2 != (_func_6239 *)0x0) {
            (*p_Var2)(&XStack_30);
          }
          if (__ptr != __dest) {
            free(__ptr);
          }
          goto LAB_0001a0d2;
        }
        if (p_Var2 != (_func_6239 *)0x0) {
          (*p_Var2)(&XStack_30);
        }
      }
      free(__addr);
      return __ptr;
    }
  }
  return (nis_result *)0x0;
}
