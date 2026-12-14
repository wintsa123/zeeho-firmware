// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：FUN_0002ee12
// 地址：0x2ee12
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002ee12(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 + 4;
  while (((uVar1 = uVar2, param_2 != uVar2 &&
          (uVar1 = FUN_0002ee12(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4),
          uVar1 == uVar2)) && (uVar1 = (*param_3)(param_1,param_2,param_4), uVar1 == 0))) {
    param_2 = *(uint *)(param_2 + 0xc) & 0xfffffffe;
  }
  return uVar1;
}
