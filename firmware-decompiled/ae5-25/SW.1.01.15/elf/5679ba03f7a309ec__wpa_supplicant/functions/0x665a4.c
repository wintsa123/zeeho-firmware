// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea3c、FUN_000204c8、FUN_0001e4f0、FUN_00020a34、id，使用字符串 "ANQP: Cannot send query without BSS freq info"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000665a4
// 地址：0x665a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000665a4(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0001ea3c();
  if (iVar1 == 0) {
    if (param_3 == 0) {
      FUN_000204c8(4,"ANQP: Cannot send query without BSS freq info");
      return 0xffffffff;
    }
  }
  else {
    FUN_0001e4f0();
    if (param_3 == 0) {
      param_3 = *(int *)(iVar1 + 0x50);
    }
  }
  FUN_00020a34(param_1,2,"ANQP: Query Request to %02x:%02x:%02x:%02x:%02x:%02x for %u id(s)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_5);
  if (param_6 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00020e90(100);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    FUN_00062570(param_6,0,0,iVar1);
  }
  iVar2 = FUN_00063fbe(param_4,param_5,iVar1);
  FUN_00020f40(iVar1);
  if (iVar2 != 0) {
    iVar1 = FUN_000c7380(*(undefined4 *)(param_1 + 0xd10),param_2,param_3,0,0,iVar2,0x643e5,param_1)
    ;
    if (-1 < iVar1) {
      FUN_00020a34(param_1,2,"ANQP: Query started with dialog token %u");
      return 0;
    }
    FUN_00020a34(param_1,2,"ANQP: Failed to send Query Request");
    FUN_00020f40(iVar2);
  }
  return 0xffffffff;
}
