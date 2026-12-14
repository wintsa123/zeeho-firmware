// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198316a、FUN_419837f2、FUN_41986a30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41983aa8
// 地址：0x41983aa8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41983aa8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_4198316a(0x48ffffe0,param_2);
  iVar1 = FUN_419837f2(param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar3 = *(int *)(*param_3 + 8);
    iVar4 = *(int *)(*param_3 + 0xc);
    for (iVar6 = 0; iVar6 < iVar4 - iVar3; iVar6 = iVar6 + 1) {
      piVar2 = (int *)FUN_41986a30(param_3,iVar6);
      iVar5 = *piVar2;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0x2c);
    }
  }
  FUN_4198316a(0xc8ffffe0,param_2);
  return iVar1;
}
