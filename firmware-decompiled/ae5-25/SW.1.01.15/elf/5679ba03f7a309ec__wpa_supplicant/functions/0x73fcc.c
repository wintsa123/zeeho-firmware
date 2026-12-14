// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020e90、FUN_00020f7a、FUN_0007568c、FUN_00075504，使用字符串 "WPS: Building WPS IE for (Re)Association Resp…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00073fcc
// 地址：0x73fcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00073fcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;

  FUN_000204c8(2,"WPS: Building WPS IE for (Re)Association Response",param_3,param_4,param_1,param_2
               ,param_3);
  iVar1 = FUN_00020e90(100);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,1);
    *puVar2 = 0xdd;
    pcVar3 = (char *)FUN_00020f7a(iVar1,1);
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,4);
    *puVar2 = 0;
    puVar2[1] = 0x50;
    puVar2[2] = 0xf2;
    puVar2[3] = 4;
    iVar4 = FUN_0007568c(iVar1);
    if (((iVar4 == 0) && (iVar4 = FUN_00075504(iVar1,3), iVar4 == 0)) &&
       (iVar4 = FUN_000756cc(iVar1,0,0,0,0), iVar4 == 0)) {
      *pcVar3 = (char)*(undefined4 *)(iVar1 + 4) + -2;
      return iVar1;
    }
    FUN_00020f40(iVar1);
  }
  return 0;
}
