// 功能：实现 mbedtls_base64_encode：转换、编码或序列化数据；操作全局量 DAT_0003f6a7，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_base64_encode
// 地址：0x2c804
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_base64_encode(undefined1 *param_1,uint param_2,uint *param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;

  if (param_5 == 0) {
    *param_3 = 0;
    uVar4 = 0;
  }
  else {
    uVar9 = ((uint)((ulonglong)param_5 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + param_5 / 3;
    uVar7 = (uint)(param_5 != uVar9) + param_5 / 3;
    if (uVar7 < 0x40000000) {
      uVar7 = uVar7 * 4 + 1;
      if ((uVar7 <= param_2) && (param_1 != (undefined1 *)0x0)) {
        uVar7 = 0;
        puVar8 = param_1;
        while( true ) {
          pbVar6 = param_4 + 3;
          if (uVar9 <= uVar7) break;
          bVar1 = *param_4;
          uVar7 = uVar7 + 3;
          bVar2 = param_4[1];
          bVar3 = param_4[2];
          *puVar8 = (&DAT_0003f6a7)[(int)(uint)bVar1 >> 2];
          puVar8[1] = (&DAT_0003f6a7)[(bVar1 & 3) * 0x10 + (uint)(bVar2 >> 4)];
          puVar8[2] = (&DAT_0003f6a7)[(bVar2 & 0xf) * 4 + (uint)(bVar3 >> 6)];
          puVar8[3] = (&DAT_0003f6a7)[bVar3 & 0x3f];
          param_4 = pbVar6;
          puVar8 = puVar8 + 4;
        }
        puVar5 = puVar8;
        if (uVar7 < param_5) {
          bVar1 = *param_4;
          uVar7 = uVar7 + 1;
          puVar5 = puVar8 + 4;
          if (uVar7 < param_5) {
            pbVar6 = (byte *)(uint)param_4[1];
          }
          if (uVar7 >= param_5) {
            pbVar6 = (byte *)0x0;
          }
          *puVar8 = (&DAT_0003f6a7)[(int)(uint)bVar1 >> 2];
          if (uVar7 < param_5) {
            uVar9 = ((uint)pbVar6 & 0xf) << 2;
          }
          else {
            uVar9 = 0x3d;
          }
          if (uVar7 < param_5) {
            uVar9 = (uint)(byte)(&DAT_0003f6a7)[uVar9];
          }
          puVar8[1] = (&DAT_0003f6a7)[(bVar1 & 3) * 0x10 + ((uint)pbVar6 >> 4)];
          puVar8[2] = (char)uVar9;
          puVar8[3] = 0x3d;
        }
        *param_3 = (int)puVar5 - (int)param_1;
        *puVar5 = 0;
        return 0;
      }
      *param_3 = uVar7;
    }
    else {
      *param_3 = 0xffffffff;
    }
    uVar4 = 0xffffffd6;
  }
  return uVar4;
}
