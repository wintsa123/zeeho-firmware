// 功能：实现 o2i_SCT：处理相关业务逻辑；调用 ERR_put_error、SCT_free、SCT_new、CRYPTO_memdup、FUN_000a3928，使用字符串 "crypto/ct/ct_oct.c"，并访问全局量 LAB_000a3b5a，根据条件分支处理。
// 名称：o2i_SCT
// 地址：0xa39d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint * o2i_SCT(int *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *local_2c [2];

  if (0xfffe < param_3 - 1) {
    ERR_put_error(0x32,0x6e,0x68,"crypto/ct/ct_oct.c",0x4c);
    SCT_free(0);
    return (uint *)0x0;
  }
  puVar2 = (uint *)SCT_new();
  if (puVar2 != (uint *)0x0) {
    local_2c[0] = (byte *)*param_2;
    bVar1 = *local_2c[0];
    *puVar2 = (uint)bVar1;
    if (bVar1 == 0) {
      if (param_3 < 0x2b) {
        iVar4 = 99;
      }
      else {
        local_2c[0] = local_2c[0] + 1;
        uVar3 = CRYPTO_memdup(local_2c[0],0x20,"crypto/ct/ct_oct.c",0x68);
        puVar2[3] = uVar3;
        if (uVar3 == 0) goto LAB_000a3b5a;
        puVar2[4] = 0x20;
        pbVar5 = local_2c[0] + 0x2a;
        bVar1 = local_2c[0][0x20];
        puVar2[6] = 0;
        puVar2[7] = (uint)bVar1 << 0x18;
        uVar6 = (uint)bVar1 << 0x18 | (uint)local_2c[0][0x21] << 0x10;
        puVar2[6] = 0;
        puVar2[7] = uVar6;
        uVar6 = uVar6 | (uint)local_2c[0][0x22] << 8;
        puVar2[6] = 0;
        puVar2[7] = uVar6;
        uVar6 = uVar6 | local_2c[0][0x23];
        puVar2[6] = 0;
        puVar2[7] = uVar6;
        bVar1 = local_2c[0][0x24];
        puVar2[6] = (uint)bVar1 << 0x18;
        puVar2[7] = uVar6;
        uVar3 = (uint)bVar1 << 0x18 | (uint)local_2c[0][0x25] << 0x10;
        puVar2[6] = uVar3;
        puVar2[7] = uVar6;
        uVar3 = (uint)local_2c[0][0x26] << 8 | uVar3;
        puVar2[6] = uVar3;
        puVar2[7] = uVar6;
        puVar2[6] = uVar3 | local_2c[0][0x27];
        puVar2[7] = uVar6;
        uVar3 = (*(ushort *)(local_2c[0] + 0x28) & 0xff) << 8 |
                (uint)(*(ushort *)(local_2c[0] + 0x28) >> 8);
        local_2c[0] = pbVar5;
        if (param_3 - 0x2b < uVar3) {
          ERR_put_error(0x32,0x6e,0x68,"crypto/ct/ct_oct.c",0x72);
          goto LAB_000a3b5a;
        }
        if (uVar3 != 0) {
          uVar6 = CRYPTO_memdup(pbVar5,uVar3,"crypto/ct/ct_oct.c",0x76);
          puVar2[8] = uVar6;
          if (uVar6 == 0) goto LAB_000a3b5a;
        }
        iVar7 = (param_3 - 0x2b) - uVar3;
        puVar2[9] = uVar3;
        local_2c[0] = local_2c[0] + uVar3;
        iVar4 = FUN_000a3928(puVar2,local_2c,iVar7);
        if (0 < iVar4) {
          *param_2 = local_2c[0] + (iVar7 - iVar4);
          goto LAB_000a3b36;
        }
        iVar4 = 0x80;
      }
      ERR_put_error(0x32,0x6e,0x68,"crypto/ct/ct_oct.c",iVar4);
    }
    else {
      uVar3 = CRYPTO_memdup(local_2c[0],param_3,"crypto/ct/ct_oct.c",0x87);
      puVar2[1] = uVar3;
      if (uVar3 != 0) {
        puVar2[2] = param_3;
        *param_2 = local_2c[0] + param_3;
LAB_000a3b36:
        if (param_1 != (int *)0x0) {
          SCT_free(*param_1);
          *param_1 = (int)puVar2;
        }
        return puVar2;
      }
    }
  }
LAB_000a3b5a:
  SCT_free(puVar2);
  return (uint *)0x0;
}
