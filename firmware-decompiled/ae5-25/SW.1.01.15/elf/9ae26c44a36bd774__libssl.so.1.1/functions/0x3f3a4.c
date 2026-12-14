// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f114，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f3a4
// 地址：0x3f3a4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f3a4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_2[1] != 0) {
    iVar4 = *param_2 + 0x24;
    uVar5 = 0;
    do {
      while (iVar2 = FUN_0003f114(param_1,*(undefined4 *)(iVar4 + -0x20),
                                  *(undefined2 *)(iVar4 + -0x24),0,param_4), iVar2 == 0) {
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x24;
        if ((uint)param_2[1] <= uVar5) {
          return 1;
        }
      }
      uVar3 = param_2[1];
      uVar5 = uVar5 + 1;
      puVar1 = (undefined4 *)(iVar4 + -0x18);
      iVar4 = iVar4 + 0x24;
      *(undefined4 *)(iVar2 + 0xc) = *puVar1;
    } while (uVar5 < uVar3);
  }
  return 1;
}
