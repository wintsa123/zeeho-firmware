// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5700、FUN_000204c8、FUN_00020f7a，使用字符串 "EAP-WSC: Failed to allocate memory for FRAG_A…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00073b34
// 地址：0x73b34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00073b34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000c5700(0x372a,1,2,param_2,param_1,param_2);
  if (iVar1 == 0) {
    FUN_000204c8(5,"EAP-WSC: Failed to allocate memory for FRAG_ACK");
  }
  else {
    FUN_000204c8(2,"EAP-WSC: Send WSC/FRAG_ACK");
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,1);
    *puVar2 = 6;
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,1);
    *puVar2 = 0;
  }
  return iVar1;
}
