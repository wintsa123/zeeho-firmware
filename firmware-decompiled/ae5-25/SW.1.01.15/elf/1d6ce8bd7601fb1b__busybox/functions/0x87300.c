// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00087328，操作全局量 DAT_000d9e20、DAT_000d9e18，根据条件分支处理。
// 名称：FUN_00087300
// 地址：0x87300
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined *
FUN_00087300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uStack_c;

  uStack_c = param_4;
  iVar1 = FUN_00087328(param_1,param_2,&DAT_000d9e20,&DAT_000d9e18,8,&uStack_c,param_3);
  puVar2 = &DAT_000d9e20;
  if (iVar1 != 0) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}
