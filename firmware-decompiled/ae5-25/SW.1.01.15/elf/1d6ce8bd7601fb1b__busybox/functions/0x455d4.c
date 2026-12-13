// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_000455d4
// 地址：0x455d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000455d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    FUN_00080db4(3,param_2,param_1 << 10,0,0,param_2,param_3);
    iVar2 = FUN_00097188(3,param_2,0x400);
    iVar1 = DAT_000d9a80;
    if (iVar2 == 0x400) {
      return;
    }
    FUN_0008a950("%s: bad block %u in file \'%s\'\n","read error",param_1,DAT_000d9a80 + 0x1510);
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  FUN_0008b6e8(param_2,0,0x400);
  return;
}
