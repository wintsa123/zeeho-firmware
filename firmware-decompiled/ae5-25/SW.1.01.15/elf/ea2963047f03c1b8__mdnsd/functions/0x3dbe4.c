// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031c48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003dbe4
// 地址：0x3dbe4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dbe4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) == (param_2 != 0)) {
    if ((param_1 == 0) || (param_2 == 0)) {
      return 1;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_1 + 0xc);
    if ((((*(short *)(iVar1 + 2) == *(short *)(iVar2 + 2)) &&
         (*(short *)(iVar1 + 4) == *(short *)(iVar2 + 4))) &&
        (*(short *)(iVar1 + 0xc) == *(short *)(iVar2 + 0xc))) &&
       (*(int *)(iVar1 + 0x14) == *(int *)(iVar2 + 0x14))) {
      iVar1 = FUN_00031c48(iVar1,*(int *)(iVar2 + 0x20) + 4,0x30fdf,iVar2,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}
