// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：gcoOS_MemCmp
// 地址：0x36340
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_MemCmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = memcmp(param_1,param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 7;
  }
  return uVar2;
}
