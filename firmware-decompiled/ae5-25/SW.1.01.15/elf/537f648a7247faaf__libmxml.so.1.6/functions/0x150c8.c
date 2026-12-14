// 功能：实现 _mxml_strdupf：处理相关业务逻辑；调用 vasprintf，根据条件分支处理，返回处理结果。
// 名称：_mxml_strdupf
// 地址：0x150c8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

char * _mxml_strdupf(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *local_1c;
  undefined4 uStack_18;
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_1c = param_2;
  uStack_18 = param_3;
  pcStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = vasprintf(&local_1c,param_1,&pcStack_c);
  if (iVar1 < 0) {
    local_1c = (char *)0x0;
  }
  return local_1c;
}
