// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8f2、FUN_000252fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006a5d8
// 地址：0x6a5d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006a5d8(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_1c [20];

  if ((((param_3 < 0x2a) || (*param_2 != 'S')) || (param_2[1] != '=')) ||
     (iVar1 = FUN_0001f8f2(param_2 + 2,auStack_1c,0x14), iVar1 != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000252fa(param_1,auStack_1c,0x14);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}
