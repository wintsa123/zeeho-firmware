// 功能：功能未能确认；输入设备的创建路径（input_ff_create），调用 dev_err、__kmalloc、__mutex_init。
// 名称：input_ff_create
// 地址：0xc05e77b0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint input_ff_create(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 == 0) {
    dev_err(param_1 + 0x188,"cannot allocate device without any effects\n",param_3,param_4,param_4);
    uVar3 = 0xffffffea;
  }
  else if (param_2 < 0x61) {
    if ((param_2 + 0x10) * 4 < param_2) {
      uVar3 = 0xffffffea;
    }
    else {
      iVar1 = __kmalloc((param_2 + 0x10) * 4,0x24080c0);
      if (iVar1 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        iVar2 = __kmalloc(param_2 * 0x2c,0x24080c0);
        *(int *)(iVar1 + 0x3c) = iVar2;
        if (iVar2 == 0) {
          kfree(iVar1);
          uVar3 = 0xfffffff4;
        }
        else {
          *(uint *)(iVar1 + 0x38) = param_2;
          __mutex_init(iVar1 + 0x2c,"&ff->mutex",&DAT_c084aae0);
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x200000;
          *(int *)(param_1 + 0xc0) = iVar1;
          *(undefined4 *)(param_1 + 0x164) = 0xc05e7741;
          *(undefined4 *)(param_1 + 0x168) = 0xc05e7551;
          uVar3 = _find_first_bit_le(param_1 + 0x94,0x80);
          if ((int)uVar3 < 0x80) {
            do {
              uVar5 = uVar3 & 0x1f;
              uVar4 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
              if (uVar3 < 0x7f) {
                uVar4 = uVar3;
              }
              if (-1 < (int)-uVar3) {
                uVar5 = -(-uVar3 & 0x1f);
              }
              *(uint *)(iVar1 + 0x1c + ((int)uVar4 >> 5) * 4) =
                   *(uint *)(iVar1 + 0x1c + ((int)uVar4 >> 5) * 4) | 1 << (uVar5 & 0xff);
              uVar3 = _find_next_bit_le(param_1 + 0x94,0x80,uVar3 + 1);
            } while ((int)uVar3 < 0x80);
          }
          uVar3 = (*(uint *)(iVar1 + 0x24) & 0x3ffff) >> 0x11;
          if ((int)(*(uint *)(iVar1 + 0x24) << 0xe) < 0) {
            uVar3 = 0;
            *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x10000;
          }
        }
      }
    }
  }
  else {
    dev_err(param_1 + 0x188,"cannot allocate more than FF_MAX_EFFECTS effects\n",param_3,param_4,
            param_4);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
