// 功能：注册 misc 设备：加锁分配/校验次设备号，创建设备节点并加入 misc_list，失败时释放次设备号。
// 名称：misc_register
// 地址：0xc056976c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint misc_register(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;

  puVar5 = param_1 + 3;
  uVar3 = *param_1;
  param_1[3] = (uint)puVar5;
  param_1[4] = (uint)puVar5;
  mutex_lock(&DAT_c0821154);
  if (uVar3 == 0xff) {
    iVar2 = _find_first_zero_bit_le(0xc08496e0,0x40);
    if (0x3f < iVar2) {
LAB_c05697b2:
      uVar3 = 0xfffffff0;
      goto LAB_c05697b6;
    }
    *param_1 = 0x3f - iVar2;
    _set_bit(iVar2,0xc08496e0);
    uVar3 = device_create_with_groups
                      (_DAT_c08496e8,param_1[5],*param_1 | 0xa00000,param_1,param_1[7],"%s",
                       param_1[1]);
    param_1[6] = uVar3;
    if (0xfffff000 < uVar3) {
      if (0x3f - *param_1 < 0x40) {
        _clear_bit(0x3f - *param_1,0xc08496e0);
        uVar3 = param_1[6];
      }
      *param_1 = 0xff;
      goto LAB_c05697b6;
    }
  }
  else {
    puVar4 = DAT_c0821160;
    if ((uint **)DAT_c0821160 != &DAT_c0821160) {
      do {
        if (puVar4[-3] == *param_1) goto LAB_c05697b2;
        puVar4 = (uint *)*puVar4;
      } while ((uint **)puVar4 != &DAT_c0821160);
    }
    uVar3 = device_create_with_groups
                      (_DAT_c08496e8,param_1[5],*param_1 | 0xa00000,param_1,param_1[7],"%s",
                       param_1[1]);
    param_1[6] = uVar3;
    if (0xfffff000 < uVar3) goto LAB_c05697b6;
  }
  puVar1 = DAT_c0821160;
  uVar3 = 0;
  puVar4 = DAT_c0821160 + 1;
  DAT_c0821160 = puVar5;
  *puVar4 = (uint)puVar5;
  param_1[3] = (uint)puVar1;
  param_1[4] = (uint)&DAT_c0821160;
LAB_c05697b6:
  mutex_unlock(&DAT_c0821154);
  return uVar3;
}
