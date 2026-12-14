// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "Best channel: 2.4 GHz: %d, 5 GHz: %d, overa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f078
// 地址：0x4f078
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f078(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 0x60);
  if (iVar1 == 0) {
    return;
  }
  FUN_00054846(iVar1,"Best channel: 2.4 GHz: %d,  5 GHz: %d,  overall: %d",param_2,param_3,param_4,
               param_2,param_3);
  *(undefined4 *)(iVar1 + 0x5a0) = param_2;
  *(undefined4 *)(iVar1 + 0x5a4) = param_3;
  *(undefined4 *)(iVar1 + 0x5a8) = param_4;
  return;
}
