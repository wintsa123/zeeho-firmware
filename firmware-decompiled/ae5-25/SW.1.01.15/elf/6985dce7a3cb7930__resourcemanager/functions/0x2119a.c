// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002119a
// 地址：0x2119a
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0002119a(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  sp *psVar1;

  psVar1 = (sp *)(param_3 + 4);
  while( true ) {
    if (param_4 == 0) break;
    *param_2 = *(undefined4 *)(psVar1 + -4);
    android::sp<android::IBinder>::sp((sp<android::IBinder> *)(param_2 + 1),psVar1);
    param_2 = param_2 + 2;
    psVar1 = psVar1 + 8;
    param_4 = param_4 + -1;
  }
  return;
}
