// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d4fa、FUN_0009950c、FUN_00099510，操作全局量 DAT_000d922c、DAT_000d9230，根据条件分支处理，返回处理结果。
// 名称：FUN_0003c1e0
// 地址：0x3c1e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003c1e0(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = param_1;
  iVar1 = FUN_0009d4fa(local_14,DAT_000d922c,DAT_000d9230,0x10,&LAB_00092ea8_1);
  if ((iVar1 != 0) && (param_2 < *(uint *)(iVar1 + 0xc))) {
    iVar2 = DAT_000d9228 + *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == 4) {
      iVar1 = FUN_0009950c(*(undefined4 *)(iVar2 + param_2 * 4));
      return iVar1;
    }
    if (iVar1 == 3) {
      iVar1 = FUN_00099510(*(undefined2 *)(iVar2 + param_2 * 2));
      return iVar1;
    }
    if (iVar1 == 2) {
      return (int)*(char *)(iVar2 + param_2);
    }
  }
  return -1;
}
