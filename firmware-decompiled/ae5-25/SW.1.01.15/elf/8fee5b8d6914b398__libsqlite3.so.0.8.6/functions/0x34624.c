// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、sqlite3_log，使用字符串 "cannot limit WAL size: %s"，并访问全局量 DAT_0009a248，根据条件分支处理。
// 名称：FUN_00034624
// 地址：0x34624
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00034624(undefined4 *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  uint local_20;
  int iStack_1c;

  if (DAT_0009a248 != (code *)0x0) {
    (*DAT_0009a248)();
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,&local_20);
  if (iVar1 == 0) {
    if ((int)((param_4 - iStack_1c) - (uint)(param_3 < local_20)) < 0 ==
        (SBORROW4(param_4,iStack_1c) != SBORROW4(param_4 - iStack_1c,(uint)(param_3 < local_20)))) {
      if (DAT_0009a24c == (code *)0x0) {
        return;
      }
      (*DAT_0009a24c)();
      return;
    }
    pcVar2 = *(code **)(*(int *)*param_1 + 0x10);
    iVar1 = (*pcVar2)((int *)*param_1,pcVar2,param_3,param_4);
    if (DAT_0009a24c != (code *)0x0) goto LAB_00034674;
  }
  else {
    if (DAT_0009a24c == (code *)0x0) goto LAB_0003468a;
LAB_00034674:
    (*DAT_0009a24c)();
  }
  if (iVar1 == 0) {
    return;
  }
LAB_0003468a:
  sqlite3_log(iVar1,"cannot limit WAL size: %s",*param_2);
  return;
}
