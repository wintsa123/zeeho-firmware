// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004b368、nla_put、nlmsg_free、FUN_0004971e，操作全局量 LAB_00047420_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ec1c
// 地址：0x4ec1c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ec1c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  *(undefined4 *)(param_2 + 8) = 0xffffd8f1;
  *(undefined4 *)(param_2 + 0x18) = 0;
  iVar1 = FUN_0004b368(param_1,0,0x11,0xffffd8f1,param_1,param_2);
  if ((iVar1 == 0) || (iVar3 = nla_put(iVar1,6,6,param_1 + 0x1f0), iVar3 != 0)) {
    nlmsg_free(iVar1);
    uVar2 = 0xffffff97;
  }
  else {
    uVar2 = FUN_0004971e(param_1,iVar1,&LAB_00047420_1,param_2,0,0);
  }
  return uVar2;
}
