// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194315a、FUN_4193c738，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194319e
// 地址：0x4194319e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4194319e(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((param_2 < 0) || (iVar3 = *(int *)(param_1 + 0x2e4), *(int *)(iVar3 + 4) <= param_2)) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 * 0x1c + iVar3 + *(int *)(iVar3 + 0xc));
    local_20 = *puVar2;
    uStack_1c = puVar2[1];
    uStack_18 = puVar2[2];
    uStack_14 = puVar2[3];
    uVar1 = FUN_4194315a(param_1,&local_20);
    if (uVar1 == 0) {
      uVar1 = FUN_4193c738(*(undefined4 *)(param_1 + 0x18c),&local_20);
      uVar1 = (uVar1 ^ 1) & 0xff;
    }
  }
  return uVar1;
}
