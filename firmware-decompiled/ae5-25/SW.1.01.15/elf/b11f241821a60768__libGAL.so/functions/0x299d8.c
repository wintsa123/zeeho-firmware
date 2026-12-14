// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoOS_DebugStatus2Name，操作全局量 DAT_00055540、DAT_0005549c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000299d8
// 地址：0x299d8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000299d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];

  DAT_00055540 = DAT_00055540 + 1;
  iVar1 = gcoOS_GetTLS(local_1c);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055540 = DAT_00055540 + 1;
    return iVar1;
  }
  if ((*(int *)(DAT_0005549c + 0xe0) == 0) || (*(int *)(DAT_0005549c + 0xe4) == 0)) {
    uVar2 = *(undefined4 *)(local_1c[0] + 4);
  }
  else {
    uVar2 = *(undefined4 *)(local_1c[0] + 0xc);
  }
  *param_1 = uVar2;
  DAT_00055540 = DAT_00055540 + 1;
  return 0;
}
