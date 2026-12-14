// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005d006、DAT_0005d004，根据条件分支处理，读写参数对象字段，使用常量 0x404、0x30000、0x20000。
// 名称：FUN_00050204
// 地址：0x50204
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050204(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x404);
  uVar2 = *(uint *)(iVar3 + 0x10) & 0x30000;
  if (uVar2 == 0x20000) {
    *param_3 = (int)&DAT_0005d006;
    return 1;
  }
  if (uVar2 == 0x30000) {
    *param_3 = (int)&DAT_0005d004;
    return 2;
  }
  if (uVar2 == 0x10000) {
    uVar1 = 1;
    *param_3 = (int)&DAT_0005d004;
  }
  else if ((*(int *)(param_1 + 0x1c) == param_2) && (*(int *)(iVar3 + 0xd8) != 0)) {
    uVar1 = *(undefined4 *)(iVar3 + 0xdc);
    *param_3 = *(int *)(iVar3 + 0xd8);
  }
  else {
    if (*(int *)(iVar3 + 0xd0) != 0) {
      uVar1 = *(undefined4 *)(iVar3 + 0xd4);
      *param_3 = *(int *)(iVar3 + 0xd0);
      return uVar1;
    }
    uVar1 = 0x1a;
    *param_3 = (int)&DAT_0005d008;
  }
  return uVar1;
}
