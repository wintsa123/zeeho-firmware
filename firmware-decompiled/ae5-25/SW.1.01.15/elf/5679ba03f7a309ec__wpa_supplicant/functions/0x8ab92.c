// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ab92
// 地址：0x8ab92
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ab92(int param_1,int param_2,void *param_3,void *param_4)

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
