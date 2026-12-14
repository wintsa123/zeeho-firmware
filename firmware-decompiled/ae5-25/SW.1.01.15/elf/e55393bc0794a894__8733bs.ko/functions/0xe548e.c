// 功能：实现 phydm_fahm_set_th_reg：设置、写入或发送数据；调用 odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] Update FAHM_th[H->L]=[%d %d …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_set_th_reg
// 地址：0xe548e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_set_th_reg(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    odm_set_bb_reg(param_1,0x1c38,0xffffff00,
                   (uint)*(byte *)(param_1 + 0x6195) << 8 |
                   (uint)*(byte *)(param_1 + 0x6196) << 0x10 | (uint)*(byte *)(param_1 + 0x6194));
    odm_set_bb_reg(param_1,0x1c78,0xffffff00,
                   (uint)*(byte *)(param_1 + 0x6198) << 8 |
                   (uint)*(byte *)(param_1 + 0x6199) << 0x10 | (uint)*(byte *)(param_1 + 0x6197));
    odm_set_bb_reg(param_1,0x1c7c,0xffff0000,*(undefined2 *)(param_1 + 0x619a));
    odm_set_bb_reg(param_1,0x1cb8,0xffffff00,
                   (uint)*(byte *)(param_1 + 0x619d) << 8 |
                   (uint)*(byte *)(param_1 + 0x619e) << 0x10 | (uint)*(byte *)(param_1 + 0x619c));
  }
  else if (cVar1 == '\x02') {
    odm_set_bb_reg(param_1,0x1e50,0xffffffff,
                   (uint)*(byte *)(param_1 + 0x6196) << 0x10 |
                   (uint)*(byte *)(param_1 + 0x6197) << 0x18 | (uint)*(byte *)(param_1 + 0x6194) |
                   (uint)*(byte *)(param_1 + 0x6195) << 8);
    odm_set_bb_reg(param_1,0x1e54,0xffffffff,
                   (uint)*(byte *)(param_1 + 0x619a) << 0x10 |
                   (uint)*(byte *)(param_1 + 0x619b) << 0x18 | (uint)*(byte *)(param_1 + 0x6198) |
                   (uint)*(byte *)(param_1 + 0x6199) << 8);
    odm_set_bb_reg(param_1,0x1e58,0xffffff,
                   (uint)*(byte *)(param_1 + 0x619d) << 8 |
                   (uint)*(byte *)(param_1 + 0x619e) << 0x10 | (uint)*(byte *)(param_1 + 0x619c));
  }
  else if (cVar1 == '\0') {
    odm_set_bb_reg(param_1,0x970,0xffffffff,
                   (uint)*(byte *)(param_1 + 0x6196) << 0x10 |
                   (uint)*(byte *)(param_1 + 0x6197) << 0x18 | (uint)*(byte *)(param_1 + 0x6194) |
                   (uint)*(byte *)(param_1 + 0x6195) << 8);
    odm_set_bb_reg(param_1,0x974,0xffffffff,
                   (uint)*(byte *)(param_1 + 0x619a) << 0x10 |
                   (uint)*(byte *)(param_1 + 0x619b) << 0x18 | (uint)*(byte *)(param_1 + 0x6198) |
                   (uint)*(byte *)(param_1 + 0x6199) << 8);
    odm_set_bb_reg(param_1,0x978,0xffffff,
                   (uint)*(byte *)(param_1 + 0x619d) << 8 |
                   (uint)*(byte *)(param_1 + 0x619e) << 0x10 | (uint)*(byte *)(param_1 + 0x619c));
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Update FAHM_th[H->L]=[%d %d %d %d %d %d %d %d %d %d %d]\n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x619e),*(undefined1 *)(param_1 + 0x619d),
           *(undefined1 *)(param_1 + 0x619c),*(undefined1 *)(param_1 + 0x619b),
           *(undefined1 *)(param_1 + 0x619a),*(undefined1 *)(param_1 + 0x6199),
           *(undefined1 *)(param_1 + 0x6198),*(undefined1 *)(param_1 + 0x6197),
           *(undefined1 *)(param_1 + 0x6196),*(undefined1 *)(param_1 + 0x6195),
           *(undefined1 *)(param_1 + 0x6194));
  }
  return;
}
