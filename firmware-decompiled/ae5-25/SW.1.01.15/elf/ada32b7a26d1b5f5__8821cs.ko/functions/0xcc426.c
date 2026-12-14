// 功能：实现 phydm_dm_summary：处理相关业务逻辑；调用 printk，使用字符串 "[%s]No Link !!! "，并访问全局量 LAB_000cc65c，根据条件分支处理。
// 名称：phydm_dm_summary
// 地址：0xcc426
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dm_summary(int param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  if ((*(uint *)(param_1 + 0x28) & 0x8000000) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x13c) == '\0') {
    printk("[%s]No Link !!!\n","phydm_dm_summary");
    return;
  }
  puVar11 = *(ushort **)(param_1 + (param_2 + 0x9c) * 4);
  if ((puVar11 == (ushort *)0x0) || ((*puVar11 & 1) == 0)) {
    printk("[Warning] %s invalid STA, macid=%d\n","phydm_dm_summary");
    return;
  }
  uVar10 = *(uint *)(param_1 + 0x18);
  uVar9 = *(uint *)(param_1 + 0x20);
  printk("[%s]===========>\n","phydm_dm_summary");
  if ((uVar10 & 1) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 1) == 0) {
      puVar2 = &_LC98;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x3d74);
  uVar4 = *(undefined4 *)(param_1 + 0x3d70);
  uVar5 = *(undefined4 *)(param_1 + 0x3d6c);
  printk("00.(%s) %-12s: IGI=0x%x, Dyn_Rng=0x%x~0x%x, FA_th={%d,%d,%d}\n",puVar2,&_LC102,
         *(undefined1 *)(param_1 + 0x3d53),*(undefined1 *)(param_1 + 0x3d5e),
         *(undefined1 *)(param_1 + 0x3d5d),uVar5,uVar4,uVar3);
  if ((uVar10 & 2) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 2) == 0) {
      puVar2 = &_LC98;
    }
  }
  uVar12 = *(undefined4 *)(puVar11 + 0x20);
  uVar13 = *(undefined4 *)(puVar11 + 0x22);
  printk("01.(%s) %-12s: rssi_lv=%d, mask=0x%llx\n",puVar2,"RaMask",
         *(undefined1 *)((int)puVar11 + 0x29),uVar12,uVar13,uVar5,uVar4,uVar3);
  if ((uVar10 & 0x20) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 0x20) == 0) {
      puVar2 = &_LC98;
    }
  }
  printk("05.(%s) %-12s: cck_pd_lv=%d\n",puVar2,"CCK_PD",*(undefined4 *)(param_1 + 0x3dac),uVar12,
         uVar13,uVar5,uVar4,uVar3);
  if ((uVar10 & 0x800) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 0x800) == 0) {
      puVar2 = &_LC98;
    }
  }
  printk("11.(%s) %-12s: dbg_mode=%d, region_domain=%d\n",puVar2,&_LC108,
         *(undefined1 *)(param_1 + 0x4a7),*(undefined1 *)(param_1 + 0x351),uVar13,uVar5,uVar4,uVar3)
  ;
  if ((uVar10 & 0x2000) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 0x2000) == 0) {
      puVar2 = &_LC98;
    }
  }
  printk("13.(%s) %-12s: th{l2h, h2l}={%d, %d}, edcca_flag=%d\n",puVar2,"Adaptivity",
         (int)*(char *)(param_1 + 0x46c),(int)*(char *)(param_1 + 0x46d),
         *(undefined1 *)(param_1 + 0x3e74),uVar5,uVar4,uVar3);
  if ((uVar10 & 0x4000) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 0x4000) == 0) {
      puVar2 = &_LC98;
    }
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x3eae);
  uVar6 = (uint)*(byte *)(param_1 + 0x3eb0);
  if (uVar6 < uVar1) {
    puVar8 = &_LC81;
  }
  else {
    if (uVar1 != uVar6) {
      iVar7 = uVar6 - uVar1;
      puVar8 = &_LC82;
      goto LAB_000cc65c;
    }
    puVar8 = &_LC82;
  }
  iVar7 = uVar1 - uVar6;
LAB_000cc65c:
  printk("14.(%s) %-12s: CFO_avg=%d kHz, CFO_traking=%s%d\n",puVar2,"CfoTrack",
         *(undefined4 *)(param_1 + 0x3ed4),puVar8,iVar7);
  if ((uVar10 & 0x8000) == 0) {
    puVar2 = &_LC96;
  }
  else {
    puVar2 = &_LC97;
    if ((uVar9 & 0x8000) == 0) {
      puVar2 = &_LC98;
    }
  }
  printk("15.(%s) %-12s: ratio{nhm, clm}={%d, %d}\n",puVar2,"EnvMntr",
         *(undefined1 *)(param_1 + 0x3f3c),*(undefined1 *)(param_1 + 0x3f58),iVar7);
  return;
}
