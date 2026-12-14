// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d7bcc、FUN_418dc2e8、FUN_418e72d2、FUN_4189290c，操作全局量 DAT_419a81a8、LAB_418e5e56，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5e3c
// 地址：0x418e5e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418e5e3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_418d7bcc(&uStack_14,param_1 + 0xbc,param_2,param_4,param_1);
  iVar1 = FUN_418dc2e8(&uStack_14);
  if (iVar1 == 0) {
    puVar2 = (uint *)FUN_418e72d2(&uStack_14);
    if (*puVar2 < 4) {
      uVar3 = (&DAT_419a81a8)[*puVar2];
      goto LAB_418e5e56;
    }
  }
  uVar3 = 0;
LAB_418e5e56:
  FUN_4189290c(&uStack_14);
  return uVar3;
}
