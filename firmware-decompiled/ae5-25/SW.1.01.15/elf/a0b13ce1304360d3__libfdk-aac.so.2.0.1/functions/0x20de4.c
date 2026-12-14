// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020de4
// 地址：0x20de4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00020de4(uint *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (*(int *)(param_2 + 0xc) == 2) {
    uVar1 = *(undefined1 *)(param_3 + 9);
    iVar5 = 4;
  }
  else {
    uVar1 = *(undefined1 *)(param_3 + 8);
    iVar5 = 6;
  }
  *(undefined1 *)(param_2 + 0x13) = uVar1;
  uVar3 = param_1[1];
  uVar4 = iVar5 - uVar3;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  param_1[1] = uVar3 - iVar5;
  uVar3 = (uVar4 >> (uVar3 - iVar5 & 0xff) | uVar6) & (&DAT_000c5e24)[iVar5];
  *(char *)(param_2 + 0x10) = (char)uVar3;
  if ((uint)*(byte *)(param_2 + 0x13) < (uVar3 & 0xff)) {
    uVar2 = 0x4002;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
