// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000204c8、TLV、FUN_00020f7a，使用字符串 "Intermediate"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006af4c
// 地址：0x6af4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006af4c(uint param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  char *pcVar4;

  iVar1 = FUN_00020e90(6);
  if (iVar1 != 0) {
    pcVar4 = "";
    if (param_2 != 0) {
      pcVar4 = "Intermediate ";
    }
    FUN_000204c8(2,"EAP-FAST: Add %sResult TLV(status=%d)",pcVar4,param_1);
    puVar2 = (ushort *)FUN_00020f7a(iVar1,6);
    uVar3 = 0x8003;
    if (param_2 != 0) {
      uVar3 = 0x800a;
    }
    *puVar2 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8);
    *(undefined1 *)(puVar2 + 1) = 0;
    puVar2[2] = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
    *(undefined1 *)((int)puVar2 + 3) = 2;
  }
  return iVar1;
}
