// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_00013aba
// 地址：0x13aba
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00013aba(void *param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;

  if ((param_2 - (int)param_1 < (int)param_4) ||
     (iVar1 = memcmp(param_1,param_3,param_4), iVar1 != 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 + param_4;
  }
  return iVar1;
}
