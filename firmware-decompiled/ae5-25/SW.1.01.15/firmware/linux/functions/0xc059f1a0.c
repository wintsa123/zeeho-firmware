// 功能：打印 SCSI 命令日志：分配缓冲拼出设备头，调用 scsi_format_opcode_name 写操作码名，再按 CDB 长度格式化十六进制字节并分词输出，最后经 dev_printk 打印。
// 名称：scsi_print_command
// 地址：0xc059f1a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_print_command(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1[0x19] == 0) {
    return;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1[0x22] + 0x6c);
  if (iVar3 != 0) {
    iVar3 = iVar3 + 0xc;
  }
  uVar2 = sdev_format_header_constprop_0(iVar1,iVar3,*(undefined4 *)(param_1[0x22] + 0x98));
  if (uVar2 < 0x80) {
    iVar3 = scnprintf(iVar1 + uVar2,0x80 - uVar2,"CDB: ");
    uVar2 = uVar2 + iVar3;
    if (uVar2 < 0x80) {
      iVar3 = scsi_format_opcode_name(iVar1 + uVar2,0x80 - uVar2,param_1[0x19]);
      uVar2 = uVar2 + iVar3;
      if (uVar2 < 0x80) {
        if (0x10 < *(ushort *)(param_1 + 0x17)) {
          scnprintf(iVar1 + uVar2,0x80 - uVar2,"\n");
          dev_printk(&DAT_c074e7f8,*param_1 + 0xe8,"%s",iVar1);
          kfree(iVar1);
          uVar2 = (uint)*(ushort *)(param_1 + 0x17);
          if (uVar2 == 0) {
            return;
          }
          iVar1 = 0;
          do {
            iVar3 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
            iVar5 = uVar2 - iVar1;
            if (0xf < iVar5) {
              iVar5 = 0x10;
            }
            if (iVar3 == 0) {
              return;
            }
            iVar4 = *(int *)(param_1[0x22] + 0x6c);
            if (iVar4 != 0) {
              iVar4 = iVar4 + 0xc;
            }
            uVar2 = sdev_format_header_constprop_0
                              (iVar3,iVar4,*(undefined4 *)(param_1[0x22] + 0x98));
            if (uVar2 < 0x47) {
              iVar4 = scnprintf(uVar2 + iVar3,0x80 - uVar2,"CDB[%02x]: ",iVar1);
              hex_dump_to_buffer(param_1[0x19] + iVar1,iVar5,0x10,1,uVar2 + iVar4 + iVar3,
                                 0x80 - (uVar2 + iVar4),0);
            }
            else {
              warn_slowpath_null("drivers/scsi/scsi_logging.c",0xdb);
            }
            iVar1 = iVar1 + 0x10;
            dev_printk(&DAT_c074e7f8,*param_1 + 0xe8,"%s",iVar3);
            kfree(iVar3);
            uVar2 = (uint)*(ushort *)(param_1 + 0x17);
          } while (iVar1 < (int)uVar2);
          return;
        }
        if (uVar2 < 0x50) {
          iVar3 = scnprintf(iVar1 + uVar2,0x80 - uVar2,&DAT_c076b2f8);
          hex_dump_to_buffer(param_1[0x19],(short)param_1[0x17],0x10,1,uVar2 + iVar3 + iVar1,
                             0x80 - (uVar2 + iVar3),0);
        }
        else {
          warn_slowpath_null("drivers/scsi/scsi_logging.c",0xe8);
        }
      }
    }
    else {
      warn_slowpath_null("drivers/scsi/scsi_logging.c",0xc4);
    }
  }
  dev_printk(&DAT_c074e7f8,*param_1 + 0xe8,"%s",iVar1);
  kfree(iVar1);
  return;
}
