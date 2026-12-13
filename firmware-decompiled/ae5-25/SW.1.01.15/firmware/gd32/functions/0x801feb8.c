// 功能：检查队列是否已满，按固定元素长度复制到写指针位置并回绕指针，成功时增加元素数。
// 名称：FUN_0801feb8
// 地址：0x801feb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801feb8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_1[1] == *param_1) {
    uVar1 = 1;
  }
  else {
    FUN_0802028c(param_1[3],param_2,param_1[2]);
    iVar2 = param_1[3];
    param_1[3] = iVar2 + param_1[2];
    if (iVar2 + param_1[2] == param_1[6]) {
      param_1[3] = param_1[5];
    }
    param_1[1] = param_1[1] + 1;
    uVar1 = 0;
  }
  return uVar1;
}
