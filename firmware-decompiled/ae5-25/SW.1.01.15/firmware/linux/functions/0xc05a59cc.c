// 功能：/proc/scsi/sg/debug 显示：输出 max_active_device 与 def_reserved_size，并遍历各 sg 设备打印编号、状态、打开计数、队列深度、请求与缓冲使用情况等调试信息。
// 名称：sg_proc_seq_show_debug
// 地址：0xc05a59cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_proc_seq_show_debug(undefined4 param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  char *pcStack_34;
  char *pcStack_30;

  if ((param_2 != (int *)0x0) && (param_2[1] == 0 && *param_2 == 0)) {
    seq_printf(param_1,"max_active_device=%d  def_reserved_size=%d\n",param_2[2],DAT_c0822c4c);
  }
  disableIRQinterrupts();
  if (((param_2 != (int *)0x0) &&
      (puVar2 = (undefined4 *)sg_lookup_dev(*param_2), puVar2 != (undefined4 *)0x0)) &&
     (puVar7 = puVar2 + 8, puVar7 != (undefined4 *)puVar2[8])) {
    seq_printf(param_1," >>> device=%s ",puVar2[0xe] + 0xc);
    if (puVar2[10] == 0) {
      piVar8 = (int *)*puVar2;
      if (piVar8 != (int *)0x0) {
        seq_printf(param_1,"%d:%d:%d:%llu   em=%d",*(undefined4 *)(*piVar8 + 0xa4),piVar8[0x12],
                   piVar8[0x11]);
      }
    }
    else {
      seq_puts(param_1,"detaching pending close ");
    }
    seq_printf(param_1," sg_tablesize=%d excl=%d open_cnt=%d\n",puVar2[6],
               *(undefined1 *)(puVar2 + 0xb),puVar2[0xc]);
    puVar11 = (undefined4 *)puVar2[8];
    if (puVar7 != puVar11) {
      iVar13 = 0;
      pcStack_34 = "     dio>> ";
      pcStack_30 = "     ";
      do {
        iVar13 = iVar13 + 1;
        uVar3 = jiffies_to_msecs(puVar11[8]);
        seq_printf(param_1,"   FD(%d): timeout=%dms bufflen=%d (res)sgat=%d low_dma=%d\n",iVar13,
                   uVar3,puVar11[0xc],*(undefined2 *)(puVar11 + 10),
                   (*(byte *)(*(int *)*puVar2 + 0xe8) & 7) >> 2);
        uVar9 = (uint)*(byte *)((int)puVar11 + 0xe4f);
        seq_printf(param_1,"   cmd_q=%d f_packid=%d k_orphan=%d closed=0\n",
                   *(undefined1 *)((int)puVar11 + 0xe4d),*(undefined1 *)(puVar11 + 0x393),uVar9);
        piVar8 = puVar11 + 0x10;
        for (piVar10 = (int *)*piVar8; piVar8 != piVar10; piVar10 = (int *)*piVar10) {
          iVar12 = piVar10[9];
          if (*(char *)(piVar10 + 0x31) == '\0') {
            pcVar5 = pcStack_34;
            if ((piVar10[0x18] & 6U) == 0) {
              pcVar5 = pcStack_30;
            }
          }
          else {
            pcVar5 = "     rb>> ";
            if ((iVar12 != 0) && (pcVar5 = "     mmap>> ", (piVar10[0x11] & 4U) == 0)) {
              pcVar5 = "     rb>> ";
            }
          }
          seq_puts(param_1,pcVar5);
          uVar3 = piVar10[5];
          uVar1 = *(undefined2 *)(piVar10 + 3);
          puVar6 = &DAT_c076d99c;
          if ((*(char *)((int)piVar10 + 199) != '\0') &&
             (puVar6 = &DAT_c076d9a4, *(char *)((int)piVar10 + 199) != '\x01')) {
            puVar6 = &DAT_c076d9ac;
          }
          seq_puts(param_1,puVar6);
          seq_printf(param_1," id=%d blen=%d",piVar10[0x12],uVar3,uVar9);
          if (*(char *)((int)piVar10 + 199) == '\0') {
            uVar4 = jiffies_to_msecs(0xffff8ad0);
            if (iVar12 == 0) {
              uVar3 = jiffies_to_msecs(puVar11[8]);
            }
            else {
              uVar3 = piVar10[0x10];
            }
            if ((uint)piVar10[0x17] < uVar4) {
              iVar12 = uVar4 - piVar10[0x17];
            }
            else {
              iVar12 = 0;
            }
            seq_printf(param_1," t_o/elap=%d/%d",uVar3,iVar12);
          }
          else {
            seq_printf(param_1," dur=%d",piVar10[0x17]);
          }
          seq_printf(param_1,"ms sgat=%d op=0x%02x\n",uVar1,*(undefined1 *)((int)piVar10 + 0x21));
        }
        if (piVar8 == (int *)puVar11[0x10]) {
          seq_puts(param_1,"     No requests active\n");
        }
        puVar11 = (undefined4 *)*puVar11;
      } while (puVar7 != puVar11);
    }
  }
  return 0;
}
