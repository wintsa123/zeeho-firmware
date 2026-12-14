// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10c、0x334、0x194。
// 名称：FUN_ram_02d84aae
// 地址：0x2d84aae
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d84aae(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)(iVar3 + 0x3c) = *(undefined2 *)(param_2 + 0xc);
  iVar1 = *(int *)(iVar1 + 0x18);
  if ((*(byte *)(param_2 + 1) - 2 < 2) &&
     (*(int *)(iVar2 + 0x334) = *(int *)(iVar2 + 0x334) + 1, *(char *)(iVar2 + 0x194) != '\0')) {
    *(undefined1 *)(iVar2 + 0x194) = 0;
    *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(iVar1 + 0xd4);
  }
  *(uint *)(iVar2 + 0x368) = *(uint *)(iVar2 + 0x368) & 0xfffffff7;
  return;
}
