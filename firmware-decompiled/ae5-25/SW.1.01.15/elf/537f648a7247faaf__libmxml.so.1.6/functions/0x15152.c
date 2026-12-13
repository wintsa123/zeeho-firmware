// 功能：功能未能确认；可见对 vasprintf 的调用。
// 名称：_mxml_vstrdupf
// 地址：0x15152
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

char * _mxml_vstrdupf(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = vasprintf(&local_c,param_1,param_2);
  if (iVar1 < 0) {
    local_c = (char *)0x0;
  }
  return local_c;
}
