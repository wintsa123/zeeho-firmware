// 功能：实现 dfb_screens_hook_primary：处理相关业务逻辑；操作全局量 DAT_000c0ca4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_screens_hook_primary
// 地址：0x55c90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screens_hook_primary
              (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = DAT_000c0ca4;
  if (param_4 != 0) {
    (*direct_memcpy)(param_4,*(undefined4 *)(DAT_000c0ca4 + 0xc),0x44);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(iVar1 + 0x10);
  }
  piVar2 = *(int **)(iVar1 + 0xc);
  piVar3 = (int *)(param_3 + -4);
  piVar4 = piVar2 + 0x11;
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      *piVar2 = *piVar3;
    }
    piVar2 = piVar2 + 1;
  } while (piVar4 != piVar2);
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return iVar1;
}
