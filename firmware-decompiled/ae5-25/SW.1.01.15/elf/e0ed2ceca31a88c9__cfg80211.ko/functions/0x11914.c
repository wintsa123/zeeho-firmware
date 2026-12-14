// 功能：实现 addresses_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%pM "，根据条件分支处理，包含循环遍历。
// 名称：addresses_show
// 地址：0x11914
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int addresses_show(int param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s;
  uint uVar4;

  iVar2 = *(int *)(param_1 + -0xcc);
  if (iVar2 == 0) {
    iVar3 = sprintf(param_3,"%pM\n",param_1 + -0xd8,param_4,param_4);
  }
  else {
    iVar3 = 0;
    if (*(short *)(param_1 + -0xba) != 0) {
      iVar3 = 0;
      __s = param_3;
      uVar4 = param_4;
      while( true ) {
        iVar1 = iVar3 * 6;
        iVar3 = iVar3 + 1;
        iVar2 = sprintf(__s,"%pM\n",iVar1 + iVar2,param_4,uVar4);
        param_4 = (uint)*(ushort *)(param_1 + -0xba);
        __s = __s + iVar2;
        if ((int)param_4 <= iVar3) break;
        iVar2 = *(int *)(param_1 + -0xcc);
      }
      iVar3 = (int)__s - (int)param_3;
    }
  }
  return iVar3;
}
