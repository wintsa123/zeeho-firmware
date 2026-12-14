// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_md_get_size、mbedtls_md_starts、mbedtls_md_update、mbedtls_md_finish、mbedtls_platform_zeroize，操作全局量 LAB_00021218，根据条件分支处理，包含循环遍历。
// 名称：FUN_000211d0
// 地址：0x211d0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_000211d0(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined3 local_6c;
  char cStack_69;
  byte local_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_6c = 0;
  cStack_69 = '\0';
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  uStack_54 = uStack_64;
  uStack_4c = uStack_64;
  uStack_44 = uStack_64;
  uStack_3c = uStack_64;
  uStack_34 = uStack_64;
  uStack_2c = uStack_64;
  uVar1 = mbedtls_md_get_size(*param_5);
  for (; param_2 != 0; param_2 = param_2 - uVar5) {
    uVar5 = uVar1;
    if (param_2 <= uVar1) {
      uVar5 = param_2;
    }
    iVar2 = mbedtls_md_starts(param_5);
    if ((((iVar2 != 0) || (iVar2 = mbedtls_md_update(param_5,param_3,param_4), iVar2 != 0)) ||
        (iVar2 = mbedtls_md_update(param_5,&local_6c,4), iVar2 != 0)) ||
       (iVar2 = mbedtls_md_finish(param_5,local_68), iVar2 != 0)) goto LAB_00021218;
    pbVar3 = param_1 + uVar5;
    pbVar4 = local_68;
    for (; param_1 != pbVar3; param_1 = param_1 + 1) {
      *param_1 = *pbVar4 ^ *param_1;
      pbVar4 = pbVar4 + 1;
    }
    cStack_69 = cStack_69 + '\x01';
  }
  iVar2 = 0;
LAB_00021218:
  mbedtls_platform_zeroize(local_68,0x40);
  return iVar2;
}
