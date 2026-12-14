// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c518、FUN_0001cbb4，操作全局量 DAT_00075880、DAT_00075780，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c688
// 地址：0x1c688
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001c688(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;

  local_1c = 0;
  iVar1 = (*DAT_00075880)(0x140,1);
  if (iVar1 == 0) {
    iVar2 = 0x1b;
    *param_1 = 0;
  }
  else {
    FUN_0001c518(iVar1,param_4,param_5);
    iVar2 = FUN_0001cbb4(&local_1c,&DAT_00075780,iVar1);
    if (iVar2 == 0) {
      *param_1 = local_1c;
      return 0;
    }
    *param_1 = 0;
  }
  (*DAT_00075874)(local_1c);
  local_1c = 0;
  (*DAT_00075874)(iVar1);
  return iVar2;
}
