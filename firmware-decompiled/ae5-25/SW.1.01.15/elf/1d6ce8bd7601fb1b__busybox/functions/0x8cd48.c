// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x20 处的操作。
// 名称：FUN_0008cd48
// 地址：0x8cd48
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008cd48(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_00017500(*param_1,*param_1 >> 0x1f,param_2);
  if (iVar1 < 0) {
    param_2 = 0;
    puVar2 = (undefined4 *)FUN_000986b4();
    *puVar2 = 0x4b;
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 **)(param_2 + 0x28) = &DAT_000c6d46;
  }
  return param_2;
}
