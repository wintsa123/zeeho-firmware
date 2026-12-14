// 功能：实现 IDEA_ofb64_encrypt：转换、编码或序列化数据；调用 IDEA_encrypt，操作全局量 LAB_00112d76，根据条件分支处理，包含循环遍历。
// 名称：IDEA_ofb64_encrypt
// 地址：0x112ce0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IDEA_ofb64_encrypt(byte *param_1,byte *param_2,int param_3,undefined4 param_4,uint *param_5,
                       uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar1 = param_5[1];
  uVar2 = *param_5;
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = uVar1 >> 0x10 & 0xff;
  local_2c = uVar1 << 0x18 | uVar3 << 0x10 | uVar4 << 8 | uVar1 >> 0x18;
  local_34 = (uVar1 >> 0x18) << 0x18 | uVar4 << 0x10 | uVar3 << 8 | uVar1 & 0xff;
  uVar3 = uVar2 >> 8 & 0xff;
  uVar4 = uVar2 >> 0x10 & 0xff;
  local_30 = uVar2 << 0x18 | uVar3 << 0x10 | uVar4 << 8 | uVar2 >> 0x18;
  local_38 = (uVar2 >> 0x18) << 0x18 | uVar4 << 0x10 | uVar3 << 8 | uVar2 & 0xff;
  uVar3 = *param_6;
  if (param_3 != 0) {
    pbVar7 = param_1 + param_3;
    iVar8 = 0;
    do {
      uVar4 = uVar3;
      pbVar5 = param_1;
      pbVar6 = param_2;
      if (uVar3 == 0) {
        IDEA_encrypt(&local_30,param_4);
        pbVar5 = param_1 + 1;
        iVar8 = iVar8 + 1;
        local_38 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                   (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
        uVar4 = 1;
        pbVar6 = param_2 + 1;
        *param_2 = *param_1 ^ (byte)(local_30 >> 0x18);
        local_34 = local_2c << 0x18 | (local_2c >> 8 & 0xff) << 0x10 |
                   (local_2c >> 0x10 & 0xff) << 8 | local_2c >> 0x18;
        if (pbVar5 == pbVar7) {
          uVar3 = 1;
          goto LAB_00112d76;
        }
      }
      param_1 = pbVar5 + 1;
      uVar3 = uVar4 + 1 & 7;
      param_2 = pbVar6 + 1;
      *pbVar6 = *pbVar5 ^ *(byte *)((int)&local_38 + uVar4);
    } while (param_1 != pbVar7);
    if (iVar8 != 0) {
LAB_00112d76:
      *(char *)param_5 = (char)(local_30 >> 0x18);
      *(char *)((int)param_5 + 3) = (char)local_30;
      *(char *)((int)param_5 + 7) = (char)local_2c;
      *(char *)((int)param_5 + 2) = (char)(local_30 >> 8);
      *(char *)(param_5 + 1) = (char)(local_2c >> 0x18);
      *(char *)((int)param_5 + 6) = (char)(local_2c >> 8);
      *(char *)((int)param_5 + 1) = (char)(local_30 >> 0x10);
      *(char *)((int)param_5 + 5) = (char)(local_2c >> 0x10);
      *param_6 = uVar3;
      return;
    }
  }
  *param_6 = uVar3;
  return;
}
