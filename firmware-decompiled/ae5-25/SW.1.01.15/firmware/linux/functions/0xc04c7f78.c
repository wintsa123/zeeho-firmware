// 功能：格式化 /proc/pid/status：输出 Name（string_escape_mem 转义）、可选 Umask、State、Tgid/Ngid/Pid/PPid/TracerPid、从 cred 读取的 Uid/Gid 四元组（-1 显示 65534）、FDSize、Groups、task_mem 内存项、Threads、SigQ、阻塞/挂起/忽略/捕获信号位图和 Cred 的 CapInh/Prm/Eff/Bnd/Amb，以及 Speculation_Store_Bypass（arch_prctl_spec_ctrl_get）、Cpus_allowed、cpuset 信息、上下文切换计数；返回 0。
// 名称：proc_pid_status
// 地址：0xc04c7f78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_status(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int extraout_r2;
  int iVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  int iStack_78;
  int iStack_74;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_5c [4];
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar3 = get_task_mm(param_4);
  __get_task_comm(&uStack_38,0x10,param_4);
  seq_puts(param_1,"Name:\t");
  uVar11 = param_1[3];
  uVar13 = param_1[1];
  if (uVar13 < uVar11) {
LAB_c04c84b6:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04c84b6);
    (*pcVar1)();
  }
  iVar8 = extraout_r2;
  if (uVar11 < uVar13) {
    iVar8 = *param_1;
  }
  if (uVar11 < uVar13) {
    iVar8 = iVar8 + uVar11;
  }
  else {
    iVar8 = 0;
  }
  sVar4 = strlen((char *)&uStack_38);
  uVar5 = string_escape_mem(&uStack_38,sVar4,iVar8,uVar13 - uVar11,3,&DAT_c07515a0);
  if (uVar5 < uVar13 - uVar11 && -1 < (int)uVar5) {
    if ((uint)param_1[1] < uVar5 + param_1[3]) goto LAB_c04c84b6;
    param_1[3] = uVar5 + param_1[3];
  }
  else {
    param_1[3] = param_1[1];
  }
  seq_putc(param_1,10);
  if (param_4[0x89] == 0) {
    iStack_78 = 0;
    iStack_74 = 0;
  }
  else {
    iStack_78 = __task_pid_nr_ns(param_4[0x7c],4,param_2);
    iStack_74 = iStack_78 >> 0x1f;
  }
  if ((param_4[4] == 0) || (param_4[0x7d] == 0)) {
    iStack_68 = 0;
    iStack_64 = 0;
  }
  else {
    iStack_68 = __task_pid_nr_ns(param_4[0x7d],0,param_2);
    iStack_64 = iStack_68 >> 0x1f;
  }
  iVar8 = __task_pid_nr_ns(param_4,4,param_2);
  piVar6 = (int *)get_task_cred(param_4);
  if ((param_4[0xcb] != 0) && (-1 < *(int *)(param_4[0xcb] + 8))) {
    seq_printf(param_1,"Umask:\t%#04o\n");
  }
  uVar14 = 0;
  if (param_4[0xcc] != 0) {
    uVar14 = **(undefined4 **)(param_4[0xcc] + 0x10);
  }
  if (*param_4 == 0x200) {
    pcVar9 = "S (sleeping)";
  }
  else {
    pcVar9 = (&PTR_s_R__running__c06d5794)[0x20 - LZCOUNT((*param_4 | param_4[0x66]) & 0x3f)];
  }
  seq_printf(param_1,"State:\t%s",pcVar9);
  seq_put_decimal_ull(param_1,"\nTgid:\t",iVar8,iVar8 >> 0x1f);
  seq_put_decimal_ull(param_1,"\nNgid:\t",0,0);
  iVar8 = pid_nr_ns(param_3,param_2);
  seq_put_decimal_ull(param_1,"\nPid:\t",iVar8,iVar8 >> 0x1f);
  seq_put_decimal_ull(param_1,"\nPPid:\t",iStack_78,iStack_74);
  seq_put_decimal_ull(param_1,"\nTracerPid:\t",iStack_68,iStack_64);
  iVar8 = piVar6[1];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\nUid:\t",iVar8,0);
  iVar8 = piVar6[5];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\t",iVar8,0);
  iVar8 = piVar6[3];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\t",iVar8,0);
  iVar8 = piVar6[7];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\t",iVar8,0);
  iVar8 = piVar6[2];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\nGid:\t",iVar8,0);
  iVar8 = piVar6[6];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\t",iVar8,0);
  iVar8 = piVar6[4];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\t",iVar8,0);
  iVar8 = piVar6[8];
  if (iVar8 == -1) {
    iVar8 = 0xfffe;
  }
  seq_put_decimal_ull(param_1,"\t",iVar8,0);
  seq_put_decimal_ull(param_1,"\nFDSize:\t",uVar14,0);
  seq_puts(param_1,"\nGroups:\t");
  iVar8 = piVar6[0x1b];
  if (0 < *(int *)(iVar8 + 4)) {
    puVar7 = &DAT_c07556d8;
    piVar15 = (int *)(iVar8 + 4);
    iVar12 = 0;
    do {
      piVar15 = piVar15 + 1;
      iVar10 = *piVar15;
      if (iVar10 == -1) {
        iVar10 = 0xfffe;
      }
      seq_put_decimal_ull(param_1,puVar7,iVar10,0);
      iVar12 = iVar12 + 1;
      puVar7 = &DAT_c076b2f8;
    } while (iVar12 < *(int *)(iVar8 + 4));
  }
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar8 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    __put_cred(piVar6);
  }
  seq_putc(param_1,0x20);
  seq_putc(param_1,10);
  if (iVar3 != 0) {
    task_mem(param_1,iVar3);
    mmput(iVar3);
  }
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iVar3 = __lock_task_sighand(param_4,auStack_5c);
  if (iVar3 == 0) {
    iVar3 = 0;
    iVar8 = 0;
    uVar14 = 0;
    iStack_78 = 0;
  }
  else {
    uStack_54 = param_4[0xd9];
    uStack_58 = param_4[0xd8];
    uStack_50 = *(undefined4 *)(param_4[0xce] + 0x28);
    uStack_4c = *(undefined4 *)(param_4[0xce] + 0x2c);
    uStack_48 = param_4[0xd0];
    uStack_44 = param_4[0xd1];
    collect_sigign_sigcatch(param_4,&uStack_40,&uStack_38);
    iVar3 = *(int *)(param_4[0xce] + 8);
    iStack_78 = *(undefined4 *)(*(int *)(param_4[0xc1] + 100) + 8);
    uVar14 = *(undefined4 *)(param_4[0xce] + 0x238);
    iVar8 = iVar3 >> 0x1f;
  }
  seq_put_decimal_ull(param_1,"Threads:\t",iVar3,iVar8);
  seq_put_decimal_ull(param_1,"\nSigQ:\t",iStack_78,0);
  seq_put_decimal_ull(param_1,&DAT_c0757da8,uVar14,0);
  render_sigset_t(param_1,"\nSigPnd:\t",&uStack_58);
  render_sigset_t(param_1,"ShdPnd:\t",&uStack_50);
  render_sigset_t(param_1,"SigBlk:\t",&uStack_48);
  render_sigset_t(param_1,"SigIgn:\t",&uStack_40);
  render_sigset_t(param_1,"SigCgt:\t",&uStack_38);
  uVar11 = param_4[0xc1];
  uStack_58 = *(uint *)(uVar11 + 0x28);
  uStack_54 = *(undefined4 *)(uVar11 + 0x2c);
  uStack_50 = *(undefined4 *)(uVar11 + 0x30);
  uStack_4c = *(undefined4 *)(uVar11 + 0x34);
  uStack_48 = *(uint *)(uVar11 + 0x38);
  uStack_44 = *(undefined4 *)(uVar11 + 0x3c);
  uStack_40 = *(undefined4 *)(uVar11 + 0x40);
  uStack_3c = *(undefined4 *)(uVar11 + 0x44);
  uStack_38 = *(undefined4 *)(uVar11 + 0x48);
  uStack_34 = *(undefined4 *)(uVar11 + 0x4c);
  render_cap_t(param_1,"CapInh:\t",&uStack_58);
  render_cap_t(param_1,"CapPrm:\t",&uStack_50);
  render_cap_t(param_1,"CapEff:\t",&uStack_48);
  render_cap_t(param_1,"CapBnd:\t",&uStack_40);
  render_cap_t(param_1,"CapAmb:\t",&uStack_38);
  seq_printf(param_1,"Speculation_Store_Bypass:\t");
  uVar14 = arch_prctl_spec_ctrl_get(param_4,0);
  switch(uVar14) {
  case 0:
    seq_printf(param_1,"not vulnerable");
    break;
  case 3:
    seq_printf(param_1,"thread vulnerable");
    break;
  case 4:
    seq_printf(param_1,"globally mitigated");
    break;
  case 5:
    seq_printf(param_1,"thread mitigated");
    break;
  case 9:
    seq_printf(param_1,"thread force mitigated");
    break;
  case 0xffffffea:
    seq_printf(param_1,"unknown");
    break;
  default:
    seq_printf(param_1,"vulnerable");
  }
  seq_putc(param_1,10);
  seq_printf(param_1,"Cpus_allowed:\t%*pb\n",1,param_4 + 0x52);
  seq_printf(param_1,"Cpus_allowed_list:\t%*pbl\n",1,param_4 + 0x52);
  cpuset_task_status_allowed(param_1,param_4);
  seq_put_decimal_ull(param_1,"voluntary_ctxt_switches:\t",param_4[0xab],0);
  seq_put_decimal_ull(param_1,"\nnonvoluntary_ctxt_switches:\t",param_4[0xac],0);
  seq_putc(param_1,10);
  return 0;
}
