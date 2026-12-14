// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154b6d8、FUN_4154b476、FUN_4154b918、FUN_4154ba8c、FUN_4154bb50，操作全局量 DAT_41662c50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4154bd68
// 地址：0x4154bd68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154bd68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  iVar1 = FUN_4154b6d8();
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_4154b476(param_1);
    iVar1 = FUN_4154b918(param_1,&DAT_41662c50);
    if (iVar1 != 0) {
      FUN_4154ba8c(param_1,0);
      uVar2 = FUN_4154bb50(param_1,uVar3,1,param_4);
      return uVar2;
    }
    FUN_4154ad78(param_1);
    uVar2 = 1;
  }
  return uVar2;
}
