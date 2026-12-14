// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009328a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000932f6
// 地址：0x932f6
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000932f6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = **(undefined4 **)(param_1 + 0x18);
  iVar2 = FUN_0009328a(*(undefined4 *)(param_1 + 0x10),uVar3,param_3,
                       *(undefined4 **)(param_1 + 0x18),param_4);
  if (iVar2 == 0) {
    bVar1 = false;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar2 = FUN_0009328a(*(int *)(param_1 + 0xc),uVar3);
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
