// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201e6f8、FUN_4201f6b8、FUN_4201f80c、FUN_4201f734、FUN_4201f778，操作全局量 DAT_42048dc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201e7a0
// 地址：0x4201e7a0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201e7a0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte local_35;
  undefined1 auStack_34 [32];

  uVar1 = FUN_4201e6f8();
  FUN_4201f6b8(param_4,uVar1,&DAT_42048dc0,6,param_1,0xc);
  FUN_4201f80c(param_4,param_3);
  while( true ) {
    iVar2 = FUN_4201f734(param_3);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_4201f80c(param_3,auStack_34);
    FUN_4201f778(auStack_34,&local_35);
    if (local_35 == param_2) break;
    FUN_4201f940(param_3);
  }
  return 1;
}
