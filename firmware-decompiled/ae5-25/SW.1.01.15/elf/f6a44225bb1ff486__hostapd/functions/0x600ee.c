// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0005bba0、FUN_0005c114、FUN_0005b934，使用字符串 "DPP: Build Presence Announcement frame"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000600ee
// 地址：0x600ee
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000600ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_000337a0(2,"DPP: Build Presence Announcement frame",param_3,param_4,param_4);
  iVar1 = FUN_0005bba0(0xd,0x24);
  if (iVar1 != 0) {
    FUN_0005c114(iVar1,param_1 + 0xd0);
    FUN_0005b934(2,"DPP: Presence Announcement frame attributes",iVar1);
  }
  return iVar1;
}
