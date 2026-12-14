// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b62c8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b62d6a
// 地址：0x41b62d6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b62d6a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int local_20 [4];

  if (param_2 < 0xe) {
    local_20[0] = param_1;
    local_20[1] = param_2;
    local_20[2] = param_3;
    local_20[3] = param_4;
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      uVar3 = *(ushort *)(param_1 + iVar2 * 2);
      if (0xff < uVar3) {
        uVar3 = 0;
      }
      *(char *)((int)local_20 + iVar2) = (char)uVar3;
    }
    *(undefined1 *)((int)local_20 + param_2) = 0;
    uVar1 = FUN_41b62c8c(local_20,param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
