// 功能：输出 FAT 挂载选项：seq_printf/seq_puts 打印 uid、gid、fmask、dmask、allow_utime、iocharset、codepage、shortname 等。
// 名称：fat_show_options
// 地址：0xc04d9e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_show_options(undefined4 param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(*(int *)(param_2 + 0x5c) + 600);
  iVar4 = *(int *)(iVar6 + 0x58);
  iVar7 = (uint)*(byte *)(iVar6 + 0x78) << 0x1b;
  if (iVar4 != 0) {
    if (iVar4 == -1) {
      iVar4 = 0xfffe;
    }
    seq_printf(param_1,",uid=%u",iVar4);
  }
  iVar4 = *(int *)(iVar6 + 0x5c);
  if (iVar4 != 0) {
    if (iVar4 == -1) {
      iVar4 = 0xfffe;
    }
    seq_printf(param_1,",gid=%u",iVar4);
  }
  seq_printf(param_1,",fmask=%04o",*(undefined2 *)(iVar6 + 0x60));
  seq_printf(param_1,",dmask=%04o",*(undefined2 *)(iVar6 + 0x62));
  if (*(short *)(iVar6 + 0x76) != 0) {
    seq_printf(param_1,",allow_utime=%04o");
  }
  if (*(int **)(iVar6 + 0x7c) != (int *)0x0) {
    seq_printf(param_1,",codepage=%s",**(int **)(iVar6 + 0x7c) + 2);
  }
  if (iVar7 < 0) {
    if (*(undefined4 **)(iVar6 + 0x80) != (undefined4 *)0x0) {
      seq_printf(param_1,",iocharset=%s",**(undefined4 **)(iVar6 + 0x80));
    }
    uVar2 = *(ushort *)(iVar6 + 0x70);
    if (uVar2 == 0x104) {
      seq_puts(param_1,",shortname=mixed");
    }
    else if (uVar2 < 0x105) {
      if (uVar2 == 0x101) {
        seq_puts(param_1,",shortname=lower");
      }
      else {
        if (uVar2 != 0x102) goto LAB_c04da138;
        seq_puts(param_1,",shortname=win95");
      }
    }
    else if (uVar2 == 0x204) {
      seq_puts(param_1,",shortname=winnt");
    }
    else {
LAB_c04da138:
      seq_puts(param_1,",shortname=unknown");
    }
  }
  if (*(char *)(iVar6 + 0x72) != 'n') {
    seq_printf(param_1,",check=%c");
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x79) << 0x1d) < 0) {
    seq_puts(param_1,",usefree");
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x78);
  if ((int)(uVar5 << 0x1f) < 0) {
    seq_puts(param_1,",quiet");
    uVar5 = (uint)*(byte *)(iVar6 + 0x78);
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    seq_puts(param_1,",showexec");
    uVar5 = (uint)*(byte *)(iVar6 + 0x78);
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    seq_puts(param_1,",sys_immutable");
    uVar5 = (uint)*(byte *)(iVar6 + 0x78);
    if (iVar7 < 0) goto LAB_c04d9f70;
LAB_c04da014:
    if ((int)(uVar5 << 0x1c) < 0) {
      seq_puts(param_1,&DAT_c075906c);
    }
    uVar5 = (uint)*(byte *)(iVar6 + 0x79);
    if ((int)(uVar5 << 0x1e) < 0) {
      seq_puts(param_1,",nocase");
      uVar5 = (uint)*(byte *)(iVar6 + 0x79);
    }
  }
  else {
    if (-1 < iVar7) goto LAB_c04da014;
LAB_c04d9f70:
    if ((int)(uVar5 << 0x1a) < 0) {
      seq_puts(param_1,",utf8");
      uVar5 = (uint)*(byte *)(iVar6 + 0x78);
    }
    if ((int)(uVar5 << 0x19) < 0) {
      seq_puts(param_1,",uni_xlate");
      uVar5 = (uint)*(byte *)(iVar6 + 0x78);
    }
    if (-1 < (int)(uVar5 << 0x18)) {
      seq_puts(param_1,",nonumtail");
    }
    uVar5 = (uint)*(byte *)(iVar6 + 0x79);
    if ((int)(uVar5 << 0x1b) < 0) {
      seq_puts(param_1,",rodir");
      uVar5 = (uint)*(byte *)(iVar6 + 0x79);
    }
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    seq_puts(param_1,",flush");
    uVar5 = (uint)*(byte *)(iVar6 + 0x79);
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    if (*(int *)(iVar6 + 0x68) == 0) {
      seq_puts(param_1,",tz=UTC");
      cVar1 = *(char *)(iVar6 + 0x73);
      goto joined_r0xc04d9fbc;
    }
    seq_printf(param_1,",time_offset=%d");
  }
  cVar1 = *(char *)(iVar6 + 0x73);
joined_r0xc04d9fbc:
  if (cVar1 == '\x01') {
    seq_puts(param_1,",errors=continue");
    cVar1 = *(char *)(iVar6 + 0x74);
  }
  else {
    if (cVar1 == '\x02') {
      pcVar3 = ",errors=panic";
    }
    else {
      pcVar3 = ",errors=remount-ro";
    }
    seq_puts(param_1,pcVar3);
    cVar1 = *(char *)(iVar6 + 0x74);
  }
  if (cVar1 == '\x02') {
    seq_puts(param_1,",nfs=nostale_ro");
  }
  else if (cVar1 != '\0') {
    seq_puts(param_1,",nfs=stale_rw");
  }
  uVar5 = (uint)*(byte *)(iVar6 + 0x79);
  if ((int)(uVar5 << 0x1a) < 0) {
    seq_puts(param_1,",discard");
    uVar5 = (uint)*(byte *)(iVar6 + 0x79);
  }
  if ((int)(uVar5 << 0x19) < 0) {
    seq_puts(param_1,",dos1xfloppy");
    return 0;
  }
  return 0;
}
