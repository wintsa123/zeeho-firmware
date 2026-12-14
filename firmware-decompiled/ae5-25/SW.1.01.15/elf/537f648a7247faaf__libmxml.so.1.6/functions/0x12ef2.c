// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012ebc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012ef2
// 地址：0x12ef2
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ef2(undefined1 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;

  if ((*(uint *)(param_2 + 4) < *(uint *)(param_2 + 8)) ||
     (iVar2 = FUN_00012ebc(param_2), -1 < iVar2)) {
    puVar3 = *(undefined1 **)(param_2 + 4);
    uVar1 = 0;
    *(undefined1 **)(param_2 + 4) = puVar3 + 1;
    *puVar3 = param_1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
