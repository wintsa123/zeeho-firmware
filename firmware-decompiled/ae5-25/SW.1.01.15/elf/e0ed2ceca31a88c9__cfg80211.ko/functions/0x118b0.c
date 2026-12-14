// 功能：实现 name_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。
// 名称：name_show
// 地址：0x118b0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void name_show(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  sprintf(param_3,"%s\n",iVar1,param_1,param_4);
  return;
}
