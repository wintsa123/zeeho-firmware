// 功能：实现 xmlBufferAddHead：设置、写入或发送数据；调用 xmlStrlen、memmove、xmlBufferResize、__xmlSimpleError，使用字符串 "growing buffer"，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferAddHead
// 地址：0x4d77c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufferAddHead(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  size_t __n;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_1[3] != 2 && (-2 < (int)param_3 && param_2 != (void *)0x0)) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_3 == 0xffffffff) {
      param_3 = xmlStrlen(param_2);
    }
    if (0 < (int)param_3) {
      if (((param_1[3] == 3) && (param_1[4] != 0)) && (param_3 < (uint)(*param_1 - param_1[4]))) {
        __dest = (void *)(*param_1 - param_3);
        *param_1 = (int)__dest;
        memmove(__dest,param_2,param_3);
        param_1[1] = param_1[1] + param_3;
        param_1[2] = param_3 + param_1[2];
        return 0;
      }
      __n = param_1[1];
      if ((uint)param_1[2] < __n + 2 + param_3) {
        iVar1 = xmlBufferResize(param_1);
        if (iVar1 == 0) {
          __xmlSimpleError(2,2,0,0,"growing buffer");
          return 2;
        }
        __n = param_1[1];
      }
      memmove((void *)(*param_1 + param_3),(void *)*param_1,__n);
      memmove((void *)*param_1,param_2,param_3);
      iVar1 = param_1[1];
      param_1[1] = param_3 + iVar1;
      *(undefined1 *)(*param_1 + param_3 + iVar1) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
