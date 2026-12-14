// 功能：实现 xmlBufferAdd：设置、写入或发送数据；调用 xmlStrlen、xmlBufferResize、__xmlSimpleError、memmove，使用字符串 "growing buffer"，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferAdd
// 地址：0x4d6e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufferAdd(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  if (param_1 == (int *)0x0 || param_2 == (void *)0x0) {
    return 0xffffffff;
  }
  if (param_1[3] == 2 || (int)param_3 < -1) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 == 0xffffffff) {
    param_3 = xmlStrlen(param_2);
    if ((int)param_3 < 0) {
      return 0xffffffff;
    }
    if (param_3 == 0) {
      return 0;
    }
  }
  iVar1 = param_1[1];
  if ((uint)param_1[2] < iVar1 + 2 + param_3) {
    iVar1 = xmlBufferResize(param_1);
    if (iVar1 == 0) {
      __xmlSimpleError(2,2,0,0,"growing buffer");
      return 2;
    }
    iVar1 = param_1[1];
  }
  memmove((void *)(*param_1 + iVar1),param_2,param_3);
  iVar1 = param_1[1];
  param_1[1] = param_3 + iVar1;
  *(undefined1 *)(*param_1 + param_3 + iVar1) = 0;
  return 0;
}
