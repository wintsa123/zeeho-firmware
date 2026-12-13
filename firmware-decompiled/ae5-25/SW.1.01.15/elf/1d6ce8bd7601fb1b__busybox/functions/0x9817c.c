// 功能：功能未能确认；函数体调用了 FUN_0009811a、FUN_0009950c。
// 名称：FUN_0009817c
// 地址：0x9817c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009817c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;

  local_c = param_2;
  iVar1 = FUN_0009811a(param_1,&local_c,4,param_4,param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_0009950c(local_c);
    *(uint *)(param_1 + 0x34) = uVar2 >> 0x1f;
    if (uVar2 != 0) {
      *(uint *)(param_1 + 0x30) = uVar2 & 0x7fffffff;
      return 1;
    }
  }
  return 0;
}
