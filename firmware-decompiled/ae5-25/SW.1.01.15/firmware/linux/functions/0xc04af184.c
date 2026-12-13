// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：ns_get_name
// 地址：0xc04af184
// 组件：Linux
// 反编译器：Ghidra 12.2

int ns_get_name(char *param_1,size_t param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = (*(code *)param_4[2])(param_3);
  if (iVar1 == 0) {
    iVar2 = -2;
  }
  else {
    iVar2 = snprintf(param_1,param_2,"%s:[%u]",(char *)*param_4,*(uint *)(iVar1 + 8));
    (*(code *)param_4[3])(iVar1);
  }
  return iVar2;
}
