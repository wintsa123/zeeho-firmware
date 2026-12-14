// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNewAutomata、FUN_00082ffc、FUN_0008630c、FUN_000843f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087b20
// 地址：0x87b20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00087b20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;

  iVar2 = xmlNewAutomata();
  iVar3 = *(int *)(iVar2 + 0x34);
  if (iVar3 != 0) {
    if (0 < *(int *)(iVar2 + 0x30)) {
      iVar6 = 0;
      do {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + 1;
        FUN_00082ffc(*(undefined4 *)(iVar3 + iVar1));
        iVar3 = *(int *)(iVar2 + 0x34);
      } while (iVar6 < *(int *)(iVar2 + 0x30));
    }
    (*xmlFree)();
  }
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x28) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar2 + 0x30) = uVar7;
  *(undefined4 *)(iVar2 + 0x34) = uVar4;
  *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x4c) = uVar5;
  uVar4 = FUN_0008630c(iVar2);
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  FUN_000843f0(iVar2);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  return uVar4;
}
