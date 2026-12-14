// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019572、memset、FUN_0003444c，操作全局量 DAT_000cf800，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001963c
// 地址：0x1963c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0001963c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *__s;

  iVar1 = FUN_00019572(*param_1,*param_2 + 1,0x54,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *param_2;
    *param_1 = iVar1;
    __s = (void *)(iVar3 * 0x54 + iVar1);
    *param_2 = iVar3 + 1;
    *param_5 = __s;
    memset(__s,0,0x54);
    *(undefined4 *)((int)__s + 0x14) = param_4;
    uVar2 = FUN_0003444c(param_3,__s);
    iVar1 = DAT_000cf800 + 1;
    *(int *)((int)__s + 0x20) = DAT_000cf800;
    DAT_000cf800 = iVar1;
  }
  return uVar2;
}
