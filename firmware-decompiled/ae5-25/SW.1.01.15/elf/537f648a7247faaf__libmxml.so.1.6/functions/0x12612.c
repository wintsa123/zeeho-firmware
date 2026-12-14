// 功能：实现 mxmlElementSetAttr：设置、写入或发送数据；调用 strdup、FUN_0001249c、free，根据条件分支处理，读写参数对象字段。
// 名称：mxmlElementSetAttr
// 地址：0x12612
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlElementSetAttr(int *param_1,int param_2,char *param_3)

{
  char *__ptr;
  int iVar1;

  if (((param_1 != (int *)0x0) && (*param_1 == 0)) && (param_2 != 0)) {
    __ptr = (char *)0x0;
    if (param_3 != (char *)0x0) {
      __ptr = strdup(param_3);
    }
    iVar1 = FUN_0001249c(param_1,param_2,__ptr);
    if (iVar1 != 0) {
      free(__ptr);
      return;
    }
  }
  return;
}
