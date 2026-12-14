// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x188、0x178、0x184，返回处理结果。
// 名称：FUN_ram_02d8b142
// 地址：0x2d8b142
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b142(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(iVar1 + 0x188);
  if (iVar4 != param_2) {
    if (iVar4 == 0) {
      puVar2 = *(undefined4 **)(iVar1 + 0x178);
    }
    else if (iVar4 == 2) {
      puVar2 = *(undefined4 **)(iVar1 + 0x184);
    }
    else {
      puVar2 = *(undefined4 **)(iVar1 + 0x17c);
    }
    *puVar2 = *(undefined4 *)(iVar1 + 8);
    puVar2[1] = *(undefined4 *)(iVar1 + 0x24);
    if (param_2 == 0) {
      puVar2 = *(undefined4 **)(iVar1 + 0x178);
    }
    else if (param_2 == 2) {
      puVar2 = *(undefined4 **)(iVar1 + 0x184);
    }
    else {
      puVar2 = *(undefined4 **)(iVar1 + 0x17c);
    }
    *(undefined4 *)(iVar1 + 8) = *puVar2;
    uVar3 = puVar2[1];
    *(undefined4 **)(iVar1 + 0x174) = puVar2;
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    *(int *)(iVar1 + 0x188) = param_2;
  }
  return 0;
}
