// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6、thunk_FUN_00015e68，操作全局量 DAT_0003e4e4、DAT_0003e398，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011004
// 地址：0x11004
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00011004(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((int)param_1[1] < 10) {
    FUN_0000a172(&DAT_0003e4e4);
    iVar2 = param_1[1];
    uVar1 = *(undefined4 *)(&DAT_0003e398 + iVar2 * 4);
    *(undefined4 **)(&DAT_0003e398 + iVar2 * 4) = param_1;
    *param_1 = uVar1;
    FUN_0000a2b6(&DAT_0003e4e4,uVar1,iVar2,param_4);
    return;
  }
  thunk_FUN_00015e68();
  return;
}
