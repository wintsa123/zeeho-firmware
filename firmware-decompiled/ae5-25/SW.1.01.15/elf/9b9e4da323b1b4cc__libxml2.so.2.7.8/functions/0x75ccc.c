// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00075ccc
// 地址：0x75ccc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00075ccc(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((param_2 & *(uint *)(param_1 + 0x30)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
