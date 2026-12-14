// 功能：实现 phydm_spur_eliminate_8733b：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_spur_eliminate_8733b
// 地址：0xff3aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_spur_eliminate_8733b(int param_1)

{
  if (**(char **)(param_1 + 0x1118) == '\x01') {
    if ((**(byte **)(param_1 + 0x111c) & 0xbf) == 0x36) {
      odm_set_bb_reg(param_1,0xdb4,0xfe,0x20);
      odm_set_bb_reg(param_1,0xdb0,0xffffffff,0x33221100);
      odm_set_bb_reg(param_1,0xdb4,1);
      odm_set_bb_reg(param_1,0xc10,0x200,1);
      odm_set_bb_reg(param_1,0xc10,0x3fc00,0x20);
      odm_set_bb_reg(param_1,0xc24,0xff,0xfe);
      odm_set_bb_reg(param_1,0xc24,0xff00,0x20);
      odm_set_bb_reg(param_1,0x1900,0xf,7);
    }
    else if (**(byte **)(param_1 + 0x111c) == 0x97) {
      odm_set_bb_reg(param_1,0x1944,0x1ff000,0x10);
      odm_set_bb_reg(param_1,0x818,0x800,0);
      odm_set_bb_reg(param_1,0x818,0x800,1);
      odm_set_bb_reg(param_1,0x1940,0x80000000,0);
      odm_set_bb_reg(param_1,0x1940,0x80000000,1);
      odm_set_bb_reg(param_1,0x1ce8,0x10000000,0);
      odm_set_bb_reg(param_1,0x1ce8,0x10000000,1);
      odm_set_bb_reg(param_1,0xdb4,0xfe,0x10);
      odm_set_bb_reg(param_1,0xdb0,0xffffffff,0x33221100);
      odm_set_bb_reg(param_1,0xdb4,1);
      odm_set_bb_reg(param_1,0xc10,0x200,1);
      odm_set_bb_reg(param_1,0xc10,0x3fc00,0x10);
      odm_set_bb_reg(param_1,0xc24,0xff,0xfe);
      odm_set_bb_reg(param_1,0xc24,0xff00,0x10);
      odm_set_bb_reg(param_1,0x884,0x1c000,2);
      odm_set_bb_reg(param_1,0x1900,0xf,7);
      odm_set_bb_reg(param_1,0x1908,0xf0,10);
    }
  }
  else if ((**(char **)(param_1 + 0x1118) == '\0') && (**(char **)(param_1 + 0x111c) == -0x67)) {
    odm_set_bb_reg(param_1,0x1944,0x1ff000,0x70);
    odm_set_bb_reg(param_1,0x818,0x800,0);
    odm_set_bb_reg(param_1,0x818,0x800,1);
    odm_set_bb_reg(param_1,0x1940,0x80000000,0);
    odm_set_bb_reg(param_1,0x1940,0x80000000,1);
    odm_set_bb_reg(param_1,0x1ce8,0x10000000,0);
    odm_set_bb_reg(param_1,0x1ce8,0x10000000,1);
    odm_set_bb_reg(param_1,0xdb4,0xfe,0x70);
    odm_set_bb_reg(param_1,0xdb0,0xffffffff,0x33221100);
    odm_set_bb_reg(param_1,0xdb4,1);
    odm_set_bb_reg(param_1,0xc10,0x200,1);
    odm_set_bb_reg(param_1,0xc10,0x3fc00,0x70);
    odm_set_bb_reg(param_1,0xc24,0xff,0xfe);
    odm_set_bb_reg(param_1,0xc24,0xff00,0x70);
  }
  return;
}
