// 功能：实现 xmlOutputBufferClose：清理、释放相关资源或注销对象；调用 xmlOutputBufferFlush、xmlBufFree、xmlCharEncCloseFunc，根据条件分支处理，返回处理结果。
// 名称：xmlOutputBufferClose
// 地址：0x51ef0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlOutputBufferClose(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    if (param_1[1] != 0) {
      xmlOutputBufferFlush();
    }
    iVar1 = 0;
    if ((code *)param_1[2] != (code *)0x0) {
      iVar1 = (*(code *)param_1[2])(*param_1);
    }
    iVar2 = param_1[6];
    if (param_1[5] != 0) {
      xmlBufFree();
      param_1[5] = 0;
    }
    if (param_1[3] != 0) {
      xmlCharEncCloseFunc();
    }
    if (param_1[4] != 0) {
      xmlBufFree();
      param_1[4] = 0;
    }
    if (param_1[7] != 0) {
      (*xmlFree)(param_1);
      return -1;
    }
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    (*xmlFree)(param_1);
  }
  return iVar2;
}
