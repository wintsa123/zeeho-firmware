// 功能：QCA6125 补丁 0x33a76，初始化块处理上下文，按剩余长度循环调用 0x3376c，完成后交由 0x33a08 更新四字节结果。
// 名称：FUN_000f90f6
// 地址：0xf90f6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33a76 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f90f6(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  iStack_3c = *_DAT_00033b60;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar1 = 0;
  uStack_2c = 0;
  puVar2 = &uStack_38;
  uStack_44 = CONCAT22(uStack_44._2_2_,(short)param_5);
  uStack_40 = (undefined4 *)CONCAT22(uStack_40._2_2_,(short)param_3);
  iStack_28 = iStack_3c;
  uStack_24 = param_1;
  uStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if ((param_6 != 0) && (param_7 != 0)) {
    uStack_38 = (uint)(byte)((param_5 != 0) * '@' + 9);
    (*(code *)*_DAT_00033b6c)((int)&uStack_38 + 1,0xd);
    uStack_44._0_2_ = CONCAT11((undefined1)uStack_40,uStack_40._1_1_);
    (*(code *)*_DAT_00033b6c)((int)puVar2 + 0xe,2,&uStack_44);
    (*(code *)*_DAT_00033b68)(puVar2,puVar2,param_7);
  }
  if (param_3 != 0) {
    do {
      uStack_44 = param_7;
      uStack_40 = &uStack_38;
      iVar1 = FUN_000f8dec(uStack_24,uStack_20,param_3,iVar1,1);
    } while (iVar1 != param_3);
  }
  FUN_000f9088(uStack_24,param_6,param_7);
  if (iStack_28 != iStack_3c) {
    func_0x00055410();
  }
  return;
}
