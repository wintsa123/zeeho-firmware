// 功能：实现 phydm_set_sig_jgr3：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_sig_jgr3
// 地址：0xee854
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_sig_jgr3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x63f4) == '\0') {
    odm_set_bb_reg(param_1,0x1eb4,0xfffff,*(undefined4 *)(param_2 + 8),param_4);
    odm_set_bb_reg(param_1,0x908,0xffffff,
                   (uint)*(byte *)(param_2 + 0x1d) << 8 | (uint)*(byte *)(param_2 + 0x1e) << 0x10 |
                   (uint)*(byte *)(param_2 + 0x1c));
    if (*(char *)(param_1 + 0x63f6) == '\0') {
      if (*(char *)(param_1 + 0x63f7) != '\0') {
        odm_set_bb_reg(param_1,0x90c,0xffffff,
                       (uint)*(byte *)(param_2 + 0x26) << 8 |
                       (uint)*(byte *)(param_2 + 0x27) << 0x10 | (uint)*(byte *)(param_2 + 0x25),
                       param_4);
        odm_set_bb_reg(param_1,0x910,0xffffff,
                       (uint)*(byte *)(param_2 + 0x29) << 8 |
                       (uint)*(byte *)(param_2 + 0x2a) << 0x10 | (uint)*(byte *)(param_2 + 0x28));
        odm_set_bb_reg(param_1,0x914,0x1fffffff,
                       (uint)*(byte *)(param_2 + 0x2d) << 0x10 |
                       (uint)*(byte *)(param_2 + 0x2e) << 0x18 | (uint)*(byte *)(param_2 + 0x2b) |
                       (uint)*(byte *)(param_2 + 0x2c) << 8);
        odm_set_bb_reg(param_1,0x938,0xff00,*(undefined1 *)(param_2 + 0x2f));
        odm_set_bb_reg(param_1,0x940,0xffffffff,
                       (uint)*(byte *)(param_2 + 0x32) << 0x10 |
                       (uint)*(byte *)(param_2 + 0x33) << 0x18 | (uint)*(byte *)(param_2 + 0x30) |
                       (uint)*(byte *)(param_2 + 0x31) << 8);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x90c,0xffffff,
                     (uint)*(byte *)(param_2 + 0x20) << 8 | (uint)*(byte *)(param_2 + 0x21) << 0x10
                     | (uint)*(byte *)(param_2 + 0x1f),param_4);
      odm_set_bb_reg(param_1,0x910,0xffffff,
                     (uint)*(byte *)(param_2 + 0x23) << 8 | (uint)*(byte *)(param_2 + 0x24) << 0x10
                     | (uint)*(byte *)(param_2 + 0x22));
    }
  }
  return;
}
