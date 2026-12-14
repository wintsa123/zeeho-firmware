// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x414、0x410、0x418，返回处理结果。
// 名称：FUN_ram_02de8c3e
// 地址：0x2de8c3e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de8c3e(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x414);
  if ((*(int *)(param_1 + 0x410) != -1) || (iVar1 != -1)) {
    if ((*(int *)(param_1 + 0x418) == -1) && (*(int *)(param_1 + 0x41c) == -1)) {
      return -1;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 0x410);
      param_2[1] = iVar1;
    }
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(param_1 + 0x41c);
      *param_3 = *(undefined4 *)(param_1 + 0x418);
      param_3[1] = uVar2;
      return 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}
