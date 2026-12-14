// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mtdev_has_mt_event、FUN_00012498，操作全局量 DAT_0001275c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010cb4
// 地址：0x10cb4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void FUN_00010cb4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(&DAT_0001275c + param_2 * 4);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (iVar2 + -1 < 0xb) {
      iVar3 = (iVar2 + -1) * 0x18 + param_1 + 0x4c;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x154) + (iVar2 + -0xc) * 0x18 + 4;
    }
  }
  iVar2 = mtdev_has_mt_event();
  if ((iVar2 != 0) && (*(int *)(iVar3 + 0xc) == 0)) {
    uVar1 = FUN_00012498(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4),param_3);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
  }
  return;
}
