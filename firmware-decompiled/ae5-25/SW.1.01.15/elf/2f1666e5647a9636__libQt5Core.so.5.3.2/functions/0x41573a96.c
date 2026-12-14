// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x2000、0x1000。
// 名称：FUN_41573a96
// 地址：0x41573a96
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41573a96(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  uVar3 = *(uint *)(param_2 + 0x10);
  if ((int)(uVar3 << 0x17) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x4000;
  }
  if ((int)(uVar3 << 0x18) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x2000;
  }
  if ((int)(uVar3 << 0x19) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x1000;
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x40;
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20;
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x10;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  }
  if ((int)(uVar3 << 0x1f) < 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar3 & 0xf000) == 0x8000) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((uVar3 & 0xf000) == 0x4000) {
    uVar1 = uVar1 | 0x40000;
  }
  else {
    uVar1 = uVar1 | 0x800000;
  }
  *(uint *)(param_1 + 4) = uVar1;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x400000;
  uVar4 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  iVar2 = *(int *)(param_2 + 0x50);
  iVar5 = *(int *)(param_2 + 0x58);
  if (*(int *)(param_2 + 0x58) == 0) {
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0x14) = iVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
  return;
}
