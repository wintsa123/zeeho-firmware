// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033a24a
// 地址：0x33a24a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0033a24a(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00327b48();
  if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0032800c(*_DAT_c2a1a26a,0xc36da280,0xc36da2c2,param_1,param_3,0xbc61a26c);
  }
  _DAT_f979a290 = (undefined2)param_1;
  _DAT_f979a28c = param_3;
  uVar2 = FUN_003277f4(*(undefined2 *)(param_2 + 2));
  FUN_00327da0(uVar2,param_2 + 8,*(undefined2 *)(param_2 + 2));
  FUN_003283f4(*(undefined2 *)(param_2 + 2),uVar2);
  return 0;
}
