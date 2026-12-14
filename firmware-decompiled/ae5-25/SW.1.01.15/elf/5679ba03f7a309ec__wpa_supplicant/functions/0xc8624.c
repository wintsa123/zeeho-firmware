// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c8624
// 地址：0xc8624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8624(char *param_1,char *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_3 != 0) {
      uVar2 = 1;
      *param_4 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
