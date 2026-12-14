// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、FUN_000208a8、FUN_00020888、FUN_000b338e、FUN_000b3218，使用字符串 "SHA384"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045984
// 地址：0x45984
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00045984(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_26;
  undefined2 local_22;

  pcVar3 = "SHA384";
  if (param_2 != 0x30) {
    pcVar3 = "SHA256";
  }
  FUN_000204c8(2,"FT: Derive PMK-R1 using KDF-%s",pcVar3);
  FUN_000208a8(2,"FT: PMK-R0",param_1,param_2);
  FUN_00020888(2,"FT: R1KH-ID",param_4,6);
  uVar4 = (uint)*(byte *)((int)param_5 + 5);
  uVar5 = (uint)*(byte *)(param_5 + 1);
  uVar6 = (uint)*(byte *)((int)param_5 + 3);
  uVar7 = (uint)*(byte *)((int)param_5 + 2);
  FUN_000204c8(2,"FT: S1KH-ID: %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_5,
               *(undefined1 *)((int)param_5 + 1),uVar7,uVar6,uVar5,uVar4);
  local_28 = *(undefined2 *)(param_4 + 1);
  local_2c = *param_4;
  local_26 = *param_5;
  local_22 = *(undefined2 *)(param_5 + 1);
  if (param_2 == 0x30) {
    iVar1 = FUN_000b338e(param_1,0x30,"FT-R1",&local_2c,0xc,param_6,0x30);
  }
  else {
    if (param_2 != 0x20) {
      FUN_000204c8(5,"FT: Unexpected PMK-R0 length %d",param_2,local_22,uVar7,uVar6,uVar5,uVar4);
      return 0xffffffff;
    }
    iVar1 = FUN_000b3218(param_1,0x20,"FT-R1",&local_2c,0xc,param_6,0x20);
  }
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  FUN_000208a8(2,"FT: PMK-R1",param_6,param_2);
  uVar2 = FUN_0004590c(param_3,param_4,param_5,param_7,param_2 == 0x30);
  return uVar2;
}
