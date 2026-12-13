// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041fbce
// 地址：0x41fbce
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041fbce(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*_DAT_497c0005)();
  if ((int)((uint)*(byte *)(iVar1 + 1) << 0x19) < 0) {
    if ((_DAT_7370001d & 1) == 0) {
      DAT_3d78000b = 1;
    }
    else {
      DAT_3d78000b = DAT_3d78000c;
    }
  }
  _DAT_4340404f = 0x2b00000;
  _DAT_4340407b = 4;
  (*_DAT_53540001)(*param_1);
  uVar2 = (*_DAT_53fc0001)(_DAT_0ad40010);
  (*_DAT_53fc0001)(uVar2,10,*param_1);
  (*_DAT_54000001)(uVar2,4,param_1);
  *(undefined1 *)(*param_1 + 0x278) = 2;
  (*_DAT_10940001)(*param_1);
  return 1;
}
