// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d62566，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d625da
// 地址：0x2d625da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d625da(int param_1,uint param_2,uint param_3,undefined2 *param_4,undefined1 *param_5)

{
  int iVar1;
  uint uVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  if ((((*(ushort *)(param_1 + 0x14) < param_2) || (param_5 == (undefined1 *)0x0)) ||
      (param_4 == (undefined2 *)0x0)) ||
     (((uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + (param_2 + 0x7fffffff) * 2), uVar2 == 0
       || (uVar2 < param_3)) || (iVar1 = FUN_ram_02d62566(param_1,param_2 - 1), iVar1 < 0)))) {
    return 0xffffffff;
  }
  *param_5 = *(undefined1 *)(*(int *)(param_1 + 0x1c) + (param_3 + 0x3fffffff) * 4 + 2);
  *param_4 = *(undefined2 *)(*(int *)(param_1 + 0x1c) + (param_3 + 0x3fffffff) * 4);
  return 0;
}
