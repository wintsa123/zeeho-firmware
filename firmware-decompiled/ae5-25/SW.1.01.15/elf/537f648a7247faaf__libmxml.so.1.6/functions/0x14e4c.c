// 功能：实现 mxmlSetElement：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，返回处理结果。
// 名称：mxmlSetElement
// 地址：0x14e4c
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetElement(int *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 != 0)) || (param_2 == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((void *)param_1[6] != (void *)0x0) {
      free((void *)param_1[6]);
    }
    pcVar1 = strdup(param_2);
    param_1[6] = (int)pcVar1;
    uVar2 = 0;
  }
  return uVar2;
}
