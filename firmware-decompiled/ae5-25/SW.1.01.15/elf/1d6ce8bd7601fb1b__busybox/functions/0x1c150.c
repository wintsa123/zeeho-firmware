// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bea8、FUN_000986b4、FUN_000977ac，操作全局量 DAT_000a5ecb，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c150
// 地址：0x1c150
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001c150(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = param_4;
  do {
    iVar1 = FUN_0009bea8(param_1,param_2,param_3,param_4,uVar3);
    if (-1 < iVar1) {
      return iVar1;
    }
    if (0 < param_3) {
      param_3 = param_3 + -1;
    }
    puVar2 = (uint *)FUN_000986b4();
    param_4 = *puVar2 & 0xfffffff7;
  } while (param_4 == 4);
  FUN_000977ac(&DAT_000a5ecb);
  return iVar1;
}
