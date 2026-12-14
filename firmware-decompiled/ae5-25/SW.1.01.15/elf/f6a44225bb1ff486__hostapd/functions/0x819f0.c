// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033cfc、FUN_00081914、FUN_0008194e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000819f0
// 地址：0x819f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000819f0(undefined4 param_1,undefined4 param_2,byte param_3,int param_4,undefined2 param_5,
                int param_6)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_00033cfc(param_6 + 100);
  if (iVar1 != 0) {
    FUN_00081914(iVar1,4);
    FUN_00081914(iVar1,0xd);
    FUN_00081914(iVar1,param_1);
    FUN_0008194e(iVar1,param_2);
    if (param_4 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = 0x80;
    }
    FUN_00081914(iVar1,bVar2 | param_3);
    FUN_0008194e(iVar1,param_5);
  }
  return iVar1;
}
