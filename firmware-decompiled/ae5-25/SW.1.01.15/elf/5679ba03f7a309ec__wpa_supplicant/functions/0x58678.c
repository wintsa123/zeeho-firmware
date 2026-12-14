// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "Set discoverable interval: min=%d max=%d max_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058678
// 地址：0x58678
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00058678(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_3 < param_2) || (param_2 < 0)) || (param_3 < 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 8) = param_2;
    *(int *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 0x10) = param_4;
    FUN_00054846(param_1,"Set discoverable interval: min=%d max=%d max_tu=%d",param_2,param_3,
                 param_4,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
