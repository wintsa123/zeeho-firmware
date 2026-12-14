// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000de5dc、nla_put、nlmsg_free、FUN_000dc892，操作全局量 LAB_000da46c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e20d4
// 地址：0xe20d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e20d4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  *(undefined4 *)(param_2 + 8) = 0xffffd8f1;
  *(undefined4 *)(param_2 + 0x18) = 0;
  iVar1 = FUN_000de5dc(param_1,0,0x11,0xffffd8f1,param_1,param_2);
  if ((iVar1 == 0) || (iVar3 = nla_put(iVar1,6,6,param_1 + 0x1f0), iVar3 != 0)) {
    nlmsg_free(iVar1);
    uVar2 = 0xffffff97;
  }
  else {
    uVar2 = FUN_000dc892(param_1,iVar1,&LAB_000da46c_1,param_2,0,0);
  }
  return uVar2;
}
