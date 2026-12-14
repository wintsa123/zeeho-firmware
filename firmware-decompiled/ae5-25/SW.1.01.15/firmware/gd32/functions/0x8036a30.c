// 功能：产测接收就绪且缓存处理成功时将结果交给 0x8036abc 登记，调用方为 EOL 接收回调。
// 名称：FUN_08036a30
// 地址：0x8036a30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((DAT_200078bc == '\x01') &&
     (iVar1 = FUN_08036a84(&DAT_200078c0,0x200078c4,param_3,1,param_4), iVar1 == 0)) {
    DAT_200078bc = '\x01';
    _DAT_200078c8 = 0;
    FUN_0802028c(_DAT_200078c0,param_1,param_2);
    FUN_08036abc(param_2);
  }
  return;
}
