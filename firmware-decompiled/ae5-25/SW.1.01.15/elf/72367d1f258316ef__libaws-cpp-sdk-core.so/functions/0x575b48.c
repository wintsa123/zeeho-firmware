// 功能：向 cJSON 数组追加节点：拒绝空指针或自引用，空数组直接设 child，否则挂到尾部并维护 next/prev 循环链接
// 名称：FUN_00575b48
// 地址：0x575b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00575b48(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_2 == (undefined4 *)0x0) || (param_1 == (undefined4 *)0x0)) || (param_1 == param_2)) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      param_1[2] = param_2;
      param_2[1] = param_2;
      *param_2 = 0;
    }
    else if (*(int *)(iVar2 + 4) != 0) {
      FUN_00575ac8(*(undefined4 *)(iVar2 + 4),param_2);
      *(undefined4 **)(param_1[2] + 4) = param_2;
    }
    uVar1 = 1;
  }
  return uVar1;
}
