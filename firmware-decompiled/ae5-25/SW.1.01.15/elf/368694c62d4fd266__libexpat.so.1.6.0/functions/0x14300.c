// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000134c0、FUN_00012f48，操作全局量 LAB_00014320，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014300
// 地址：0x14300
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00014300(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000134c0();
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = *(undefined1 **)(param_6 + 0xc);
  if ((param_3 == 0) && (puVar2 != *(undefined1 **)(param_6 + 0x10))) {
    if (puVar2[-1] == ' ') {
      puVar2 = puVar2 + -1;
      *(undefined1 **)(param_6 + 0xc) = puVar2;
    }
    if (*(undefined1 **)(param_6 + 8) != puVar2) goto LAB_00014320;
  }
  else if (*(undefined1 **)(param_6 + 8) != puVar2) goto LAB_00014320;
  iVar1 = FUN_00012f48(param_6);
  if (iVar1 == 0) {
    return 1;
  }
  puVar2 = *(undefined1 **)(param_6 + 0xc);
LAB_00014320:
  *(undefined1 **)(param_6 + 0xc) = puVar2 + 1;
  *puVar2 = 0;
  return 0;
}
