// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_00097514、FUN_000917c4、FUN_00026208、FUN_00091964，操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a7e4
// 地址：0x2a7e4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a7e4(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = (uint)*param_1;
  if (((uVar4 - 0x30 < 10) || ((uVar4 | 0x20) - 0x61 < 0x1a)) || (uVar4 == 0x5f)) {
    iVar1 = FUN_0008b864(param_1,0x3d);
    uVar3 = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_00097514(param_1);
      *(undefined1 *)(iVar2 + (iVar1 - (int)param_1)) = 0;
      iVar1 = iVar2 + (iVar1 - (int)param_1) + 1;
      FUN_000917c4(iVar1);
      uVar3 = FUN_00026208(*(undefined4 *)(DAT_000d9a80 + -0x4c),iVar2);
      FUN_00091964(uVar3,iVar1);
      FUN_0008603c(iVar2);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
