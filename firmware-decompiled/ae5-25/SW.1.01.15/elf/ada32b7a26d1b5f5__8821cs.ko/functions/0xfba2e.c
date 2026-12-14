// 功能：实现 _iqk_indirect_write_reg：设置、写入或发送数据；调用 odm_write_4byte、odm_read_1byte、_iqk_indirect_read_reg，操作全局量 LAB_000fba5e，根据条件分支处理，包含循环遍历。
// 名称：_iqk_indirect_write_reg
// 地址：0xfba2e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_indirect_write_reg(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_3 == 0) {
    return;
  }
  if (param_3 == 0xffffffff) {
    odm_write_4byte(param_1,0x1704,param_4);
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      uVar1 = odm_read_1byte(param_1,0x1703);
      uVar1 = ((uVar1 ^ 0x20) & 0x3f) >> 5;
      if (29999 < uVar2) {
        uVar1 = 0;
      }
    } while (uVar1 != 0);
    odm_write_4byte(param_1,0x1700,param_2 | 0xc00f0000);
  }
  else {
    if ((param_3 & 1) == 0) {
      uVar2 = 1;
      do {
        if ((param_3 >> (uVar2 & 0xff) & 1) != 0) goto LAB_000fba5e;
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0x20);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
LAB_000fba5e:
    uVar1 = _iqk_indirect_read_reg(param_1,param_2);
    odm_write_4byte(param_1,0x1704,uVar1 & ~param_3 | param_4 << (uVar2 & 0xff));
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      uVar1 = odm_read_1byte(param_1,0x1703);
      uVar1 = ((uVar1 ^ 0x20) & 0x3f) >> 5;
      if (29999 < uVar2) {
        uVar1 = 0;
      }
    } while (uVar1 != 0);
    odm_write_4byte(param_1,0x1700,param_2 | 0xc00f0000);
  }
  return;
}
