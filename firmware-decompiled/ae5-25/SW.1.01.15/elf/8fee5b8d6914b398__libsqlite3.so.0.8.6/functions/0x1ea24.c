// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8，操作全局量 DAT_00099374、DAT_00099378，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ea24
// 地址：0x1ea24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ea24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = (*DAT_00099374)(param_2,*(int *)(param_1 + 0x1c) + 0x28,*(undefined1 *)(param_1 + 0x20),
                          DAT_00099374,param_4);
  pcVar1 = DAT_00099378;
  if (iVar2 == 0) {
    return 7;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 < 0) {
    iVar4 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c);
    iVar3 = FUN_0007dbd8((int)((longlong)iVar3 * -0x400),
                         (int)((ulonglong)((longlong)iVar3 * -0x400) >> 0x20),iVar4,iVar4 >> 0x1f);
  }
  (*pcVar1)(iVar2,iVar3);
  if (*(int *)(param_1 + 0x2c) != 0) {
    (*DAT_00099390)();
  }
  *(int *)(param_1 + 0x2c) = iVar2;
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return 0;
}
