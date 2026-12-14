// 功能：实现 halrf_psd_init：初始化、分配或创建对象并建立所需关联；调用 memset、memcpy、odm_move_memory、halrf_psd、backup_bb_register，操作全局量 DAT_001260f0，根据条件分支处理，读写参数对象字段。
// 名称：halrf_psd_init
// 地址：0xfd438
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_psd_init(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_14c [72];
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [72];
  undefined1 auStack_60 [72];

  memset(auStack_a8,0,0x48);
  local_d8 = 0x1b04;
  uStack_d4 = 0x1b08;
  uStack_d0 = 0x1b0c;
  uStack_cc = 0x1b14;
  local_c8 = 0x1b18;
  uStack_c4 = 0x1b1c;
  uStack_c0 = 0x1b28;
  uStack_bc = 0x1bcc;
  local_b8 = 0x1b2c;
  uStack_b4 = 0x1b34;
  uStack_b0 = 0x1bd4;
  uStack_ac = 0x1bfc;
  local_104 = 0x9f0;
  uStack_100 = 0x9b4;
  uStack_fc = 0x1c38;
  uStack_f8 = 0x1860;
  local_f4 = 0x1cd0;
  uStack_f0 = 0x824;
  uStack_ec = 0x2a24;
  uStack_e8 = 0x1d40;
  local_e4 = 0x1c20;
  uStack_e0 = 0x1880;
  uStack_dc = 0x180c;
  memcpy(auStack_14c,&DAT_001260f0,0x48);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x2000000) == 0) {
      odm_move_memory(param_1,auStack_a8,&local_d8,0x48);
      uVar2 = 0xc;
    }
    else {
      odm_move_memory(param_1,auStack_a8,auStack_14c,0x48);
      uVar2 = 0x12;
    }
  }
  else {
    odm_move_memory(param_1,auStack_a8,&local_104,0x48);
    uVar2 = 0xb;
  }
  if (*(int *)(param_1 + 0x2bec) == 0) {
    *(undefined4 *)(param_1 + 0x2bec) = 1;
    uVar1 = *(uint *)(param_1 + 0x50);
    if ((uVar1 & 0x1000000) == 0) {
      if ((uVar1 & 0x2000000) == 0) {
        if ((uVar1 & 0x24c000) == 0) {
          halrf_psd(param_1,*(undefined4 *)(param_1 + 0x27d8),*(undefined4 *)(param_1 + 0x27dc),
                    *(undefined4 *)(param_1 + 0x27e0),*(undefined4 *)(param_1 + 0x27e4));
        }
        else {
          backup_bb_register(param_1,auStack_60,auStack_a8,uVar2);
          _halrf_psd_iqk_init(param_1);
          halrf_iqk_psd(param_1,*(undefined4 *)(param_1 + 0x27d8),*(undefined4 *)(param_1 + 0x27dc),
                        *(undefined4 *)(param_1 + 0x27e0),*(undefined4 *)(param_1 + 0x27e4));
          restore_bb_register(param_1,auStack_60,auStack_a8,uVar2);
        }
      }
      else {
        backup_bb_register(param_1,auStack_60,auStack_a8,uVar2);
        _halrf_psd_iqk_init_8814c(param_1);
        halrf_iqk_psd(param_1,*(undefined4 *)(param_1 + 0x27d8),*(undefined4 *)(param_1 + 0x27dc),
                      *(undefined4 *)(param_1 + 0x27e0),*(undefined4 *)(param_1 + 0x27e4));
        restore_bb_register(param_1,auStack_60,auStack_a8,uVar2);
      }
    }
    else {
      backup_bb_register(param_1,auStack_60,auStack_a8,uVar2);
      _halrf_iqk_psd_init_8733b(param_1,1);
      halrf_iqk_psd(param_1,*(undefined4 *)(param_1 + 0x27d8),*(undefined4 *)(param_1 + 0x27dc),
                    *(undefined4 *)(param_1 + 0x27e0),*(undefined4 *)(param_1 + 0x27e4));
      _halrf_iqk_psd_init_8733b(param_1,0);
      restore_bb_register(param_1,auStack_60,auStack_a8,uVar2);
    }
    *(undefined4 *)(param_1 + 0x2bec) = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
