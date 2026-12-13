// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// 名称：FUN_00026be4
// 地址：0x26be4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00026be4(int param_1,int param_2,void *param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s1;

  param_2 = param_2 + -1;
  iVar3 = 0;
  while( true ) {
    if (param_2 < iVar3) {
      return 0;
    }
    iVar2 = iVar3 + param_2 >> 1;
    __s1 = (void *)(iVar2 * 0x90 + param_1);
    iVar1 = memcmp(__s1,param_3,6);
    if (iVar1 == 0) break;
    if (iVar1 < 0) {
      iVar3 = iVar2 + 1;
    }
    else {
      param_2 = iVar2 + -1;
    }
  }
  if (param_4 != (void *)0x0) {
    memcpy(param_4,(void *)((int)__s1 + 8),0x88);
  }
  return 1;
}
