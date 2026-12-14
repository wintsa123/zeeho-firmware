// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002448c、FUN_0002fd5c，操作全局量 LAB_00024f10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024efc
// 地址：0x24efc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00024efc(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  cVar1 = param_2[1];
  if (cVar1 == 'r') {
    iVar2 = FUN_0002448c(param_2,0x29,param_3,0x72,param_4);
joined_r0x00024f6a:
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    if (cVar1 == 'e') {
      iVar2 = FUN_0002448c(param_2,0x7d,param_3,0x65,param_4);
      goto joined_r0x00024f6a;
    }
    if ((cVar1 != 'a') || (*(int *)(param_2 + 0x18) < 0)) goto LAB_00024f10;
    FUN_0002fd5c(*(undefined4 *)(param_2 + 0xc),*(int *)(param_2 + 0x18),
                 *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0x14),*param_2);
  }
  if (((*(int *)(param_1 + 4) != 0) && (param_2[1] == 'e' || param_2[1] == 'r')) &&
     (cVar1 = *(char *)(param_1 + 1), cVar1 == '\0' || (cVar1 == 'e' || cVar1 == 'r'))) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    return 1;
  }
LAB_00024f10:
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return 1;
}
