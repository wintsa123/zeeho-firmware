// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008fdd2、FUN_00097514、FUN_0008b934、FUN_00090bae、FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090bc0
// 地址：0x90bc0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00090bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;

  uVar1 = FUN_0008fdd2();
  iVar2 = FUN_00097514(param_1);
  iVar3 = FUN_0008b934(param_1);
  puVar5 = (undefined1 *)(iVar2 + -1);
  iVar6 = iVar3;
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    puVar5 = puVar5 + 1;
    *puVar5 = *(undefined1 *)(param_1 + iVar6);
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  else {
    iVar3 = 0;
  }
  iVar3 = iVar3 + iVar2;
  uVar4 = FUN_0008fdd2(iVar3,param_2,puVar5,iVar6,param_4);
  FUN_00090bae(iVar3);
  FUN_0008603c(iVar3);
  return uVar1 | uVar4;
}
