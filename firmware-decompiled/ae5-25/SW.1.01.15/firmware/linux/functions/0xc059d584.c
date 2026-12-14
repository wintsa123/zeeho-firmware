// 功能：写 host_reset 调试属性：解析 adapter/firmware 调用 host 的 host_reset 回调。
// 名称：store_host_reset
// 地址：0xc059d584
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_host_reset(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + -0x21c);
  iVar1 = sysfs_streq(param_3,"adapter",param_3,param_4,param_4);
  uVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = sysfs_streq(param_3,"firmware");
    if (iVar1 == 0) {
      return -0x16;
    }
    uVar2 = 2;
  }
  pcVar3 = *(code **)(iVar4 + 100);
  if (pcVar3 == (code *)0x0) {
    return -0x16;
  }
  iVar1 = (*pcVar3)(param_1 + -0x268,uVar2);
  if (iVar1 == 0) {
    iVar1 = param_4;
  }
  return iVar1;
}
