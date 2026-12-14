// 功能：实现 get_swing_index：查询、读取或获取所需数据；调用 odm_get_bb_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：get_swing_index
// 地址：0xf55b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void get_swing_index(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;

  if ((*(uint *)(param_1 + 0x50) & 0x10d19) == 0) {
    iVar3 = odm_get_bb_reg(param_1,0xc1c,0xffe00000);
    cVar1 = '\0';
    piVar6 = (int *)tx_scaling_table_jaguar;
    do {
      if (iVar3 == *piVar6) {
        return;
      }
      cVar1 = cVar1 + '\x01';
      piVar6 = piVar6 + 1;
    } while (cVar1 != '%');
  }
  else {
    uVar2 = odm_get_bb_reg(param_1,0xc80,0xffc00000);
    cVar1 = '\0';
    puVar4 = &ofdm_swing_table_new;
    do {
      uVar5 = *puVar4;
      if (0xfffff < uVar5) {
        uVar5 = uVar5 >> 0x16;
      }
    } while ((uVar5 != uVar2) && (cVar1 = cVar1 + '\x01', puVar4 = puVar4 + 1, cVar1 != '+'));
  }
  return;
}
