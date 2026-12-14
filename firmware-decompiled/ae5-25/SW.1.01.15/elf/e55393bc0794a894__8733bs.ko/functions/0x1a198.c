// 功能：实现 proc_get_sec_info：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: auth_alg=0x%x, enc_alg=0x%x, auth_ty…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_sec_info
// 地址：0x1a198
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_sec_info(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x1e10);
      uVar2 = *(undefined4 *)(iVar4 + 0x1e0c);
      uVar3 = *(undefined4 *)(iVar4 + 0x16fc);
      printk("%s%sRTW: auth_alg=0x%x, enc_alg=0x%x, auth_type=0x%x, enc_type=0x%x\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar4 + 0x16f8),uVar3,uVar2,uVar1);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: hw_decrypted=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar4 + 0x1e08),uVar3,
                 uVar2,uVar1), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: wep_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
               *(undefined4 *)(iVar4 + 0x299c),*(undefined4 *)(iVar4 + 0x2998),
               *(undefined4 *)(iVar4 + 0x299c),*(undefined4 *)(iVar4 + 0x29a0),
               *(undefined4 *)(iVar4 + 0x29a4),*(undefined4 *)(iVar4 + 0x29a8),
               *(undefined4 *)(iVar4 + 0x29ac));
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: wep_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x2998,
                 *(undefined4 *)(iVar4 + 0x29b0),*(undefined4 *)(iVar4 + 0x29b4),
                 *(undefined4 *)(iVar4 + 0x29b8),*(undefined4 *)(iVar4 + 0x29bc),
                 *(undefined4 *)(iVar4 + 0x29c0),*(undefined4 *)(iVar4 + 0x29c4));
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: tkip_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x29b8,
                   *(undefined4 *)(iVar4 + 0x29c8),*(undefined4 *)(iVar4 + 0x29cc),
                   *(undefined4 *)(iVar4 + 0x29d0),*(undefined4 *)(iVar4 + 0x29d4),
                   *(undefined4 *)(iVar4 + 0x29d8),*(undefined4 *)(iVar4 + 0x29dc));
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: tkip_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                     *(undefined4 *)(iVar4 + 0x29e4),*(undefined4 *)(iVar4 + 0x29e0),
                     *(undefined4 *)(iVar4 + 0x29e4),*(undefined4 *)(iVar4 + 0x29e8),
                     *(undefined4 *)(iVar4 + 0x29ec),*(undefined4 *)(iVar4 + 0x29f0),
                     *(undefined4 *)(iVar4 + 0x29f4));
              if (rtw_drv_log_level != 0) {
                printk("%s%sRTW: aes_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                       *(undefined4 *)(iVar4 + 0x29fc),*(undefined4 *)(iVar4 + 0x29f8),
                       *(undefined4 *)(iVar4 + 0x29fc),*(undefined4 *)(iVar4 + 0x2a00),
                       *(undefined4 *)(iVar4 + 0x2a04),*(undefined4 *)(iVar4 + 0x2a08),
                       *(undefined4 *)(iVar4 + 0x2a0c));
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: aes_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x29f8,
                         *(undefined4 *)(iVar4 + 0x2a10),*(undefined4 *)(iVar4 + 0x2a14),
                         *(undefined4 *)(iVar4 + 0x2a18),*(undefined4 *)(iVar4 + 0x2a1c),
                         *(undefined4 *)(iVar4 + 0x2a20),*(undefined4 *)(iVar4 + 0x2a24));
                  if (rtw_drv_log_level != 0) {
                    printk("%s%sRTW: gcmp_sw_enc_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,iVar4 + 0x2a18,
                           *(undefined4 *)(iVar4 + 0x2a28),*(undefined4 *)(iVar4 + 0x2a2c),
                           *(undefined4 *)(iVar4 + 0x2a30),*(undefined4 *)(iVar4 + 0x2a34),
                           *(undefined4 *)(iVar4 + 0x2a38),*(undefined4 *)(iVar4 + 0x2a3c));
                    if (rtw_drv_log_level != 0) {
                      printk("%s%sRTW: gcmp_sw_dec_cnt=%llu, %llu, %llu\n",&_LC1,&_LC1,
                             *(undefined4 *)(iVar4 + 0x2a44),*(undefined4 *)(iVar4 + 0x2a40),
                             *(undefined4 *)(iVar4 + 0x2a44),*(undefined4 *)(iVar4 + 0x2a48),
                             *(undefined4 *)(iVar4 + 0x2a4c),*(undefined4 *)(iVar4 + 0x2a50),
                             *(undefined4 *)(iVar4 + 0x2a54));
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    seq_printf(param_1,"auth_alg=0x%x, enc_alg=0x%x, auth_type=0x%x, enc_type=0x%x\n",
               *(undefined4 *)(iVar4 + 0x16f8),*(undefined4 *)(iVar4 + 0x16fc),
               *(undefined4 *)(iVar4 + 0x1e0c),*(undefined4 *)(iVar4 + 0x1e10));
    seq_printf(param_1,"hw_decrypted=%d\n",*(undefined4 *)(iVar4 + 0x1e08));
    seq_printf(param_1,"wep_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2998),
               *(undefined4 *)(iVar4 + 0x299c),*(undefined4 *)(iVar4 + 0x29a0),
               *(undefined4 *)(iVar4 + 0x29a4),*(undefined4 *)(iVar4 + 0x29a8),
               *(undefined4 *)(iVar4 + 0x29ac));
    seq_printf(param_1,"wep_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x29b0),
               *(undefined4 *)(iVar4 + 0x29b4),*(undefined4 *)(iVar4 + 0x29b8),
               *(undefined4 *)(iVar4 + 0x29bc),*(undefined4 *)(iVar4 + 0x29c0),
               *(undefined4 *)(iVar4 + 0x29c4));
    seq_printf(param_1,"tkip_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x29c8),
               *(undefined4 *)(iVar4 + 0x29cc),*(undefined4 *)(iVar4 + 0x29d0),
               *(undefined4 *)(iVar4 + 0x29d4),*(undefined4 *)(iVar4 + 0x29d8),
               *(undefined4 *)(iVar4 + 0x29dc));
    seq_printf(param_1,"tkip_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x29e0),
               *(undefined4 *)(iVar4 + 0x29e4),*(undefined4 *)(iVar4 + 0x29e8),
               *(undefined4 *)(iVar4 + 0x29ec),*(undefined4 *)(iVar4 + 0x29f0),
               *(undefined4 *)(iVar4 + 0x29f4));
    seq_printf(param_1,"aes_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x29f8),
               *(undefined4 *)(iVar4 + 0x29fc),*(undefined4 *)(iVar4 + 0x2a00),
               *(undefined4 *)(iVar4 + 0x2a04),*(undefined4 *)(iVar4 + 0x2a08),
               *(undefined4 *)(iVar4 + 0x2a0c));
    seq_printf(param_1,"aes_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a10),
               *(undefined4 *)(iVar4 + 0x2a14),*(undefined4 *)(iVar4 + 0x2a18),
               *(undefined4 *)(iVar4 + 0x2a1c),*(undefined4 *)(iVar4 + 0x2a20),
               *(undefined4 *)(iVar4 + 0x2a24));
    seq_printf(param_1,"gcmp_sw_enc_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a28),
               *(undefined4 *)(iVar4 + 0x2a2c),*(undefined4 *)(iVar4 + 0x2a30),
               *(undefined4 *)(iVar4 + 0x2a34),*(undefined4 *)(iVar4 + 0x2a38),
               *(undefined4 *)(iVar4 + 0x2a3c));
    seq_printf(param_1,"gcmp_sw_dec_cnt=%llu, %llu, %llu\n",*(undefined4 *)(iVar4 + 0x2a40),
               *(undefined4 *)(iVar4 + 0x2a44),*(undefined4 *)(iVar4 + 0x2a48),
               *(undefined4 *)(iVar4 + 0x2a4c),*(undefined4 *)(iVar4 + 0x2a50),
               *(undefined4 *)(iVar4 + 0x2a54));
  }
  return 0;
}
