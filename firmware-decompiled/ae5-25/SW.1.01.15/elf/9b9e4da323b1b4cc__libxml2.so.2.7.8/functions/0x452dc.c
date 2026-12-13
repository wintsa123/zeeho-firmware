// 功能：功能未能确认；可见对 xmlStrlen、memmove 的调用。
// 名称：xmlBufferAddHead
// 地址：0x452dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlBufferAddHead(int *param_1,void *param_2,size_t param_3)

{
  void *__dest;
  int iVar1;

  if ((((param_1 != (int *)0x0) && (param_1[3] != 2)) && (param_2 != (void *)0x0)) &&
     (-2 < (int)param_3)) {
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
        param_1[2] = param_1[2] + param_3;
        return 0;
      }
      if (((uint)param_1[2] < param_1[1] + 2 + param_3) &&
         (iVar1 = xmlBufferResize(param_1), iVar1 == 0)) {
        FUN_00040268("growing buffer");
        return 2;
      }
      memmove((void *)(*param_1 + param_3),(void *)*param_1,param_1[1]);
      memmove((void *)*param_1,param_2,param_3);
      iVar1 = param_1[1];
      param_1[1] = iVar1 + param_3;
      *(undefined1 *)(*param_1 + iVar1 + param_3) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
