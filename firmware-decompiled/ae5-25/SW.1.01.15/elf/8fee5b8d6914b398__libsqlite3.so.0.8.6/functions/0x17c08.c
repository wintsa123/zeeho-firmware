// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017b6c，操作全局量 DAT_00099384，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017c08
// 地址：0x17c08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017c08(undefined4 *param_1)

{
  short sVar1;
  int iVar2;

  sVar1 = *(short *)((int)param_1 + 0x1a) + -1;
  iVar2 = param_1[7];
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
  *(short *)((int)param_1 + 0x1a) = sVar1;
  if (sVar1 == 0) {
    if ((int)((uint)*(ushort *)(param_1 + 6) << 0x1f) < 0) {
      if (*(char *)(iVar2 + 0x20) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00017c36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_00099384)(*(undefined4 *)(iVar2 + 0x2c),*param_1);
        return;
      }
    }
    else if (param_1[9] != 0) {
      FUN_00017b6c(param_1,3);
      return;
    }
  }
  return;
}
