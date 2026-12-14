// 功能：procfs 写入口：从用户态拷贝最多 99 字节，空格分隔解析三个整数（操作码、地址、数值），操作码 0 调 sp_power_cfg、1 注册、2 注销、3 显示列表，失败返回 0。
// 名称：file_write
// 地址：0xc041a768
// 组件：Linux
// 反编译器：Ghidra 12.2

uint file_write(undefined4 param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_98 [4];
  char *pcStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  char acStack_7c [104];

  pcStack_94 = (char *)0x0;
  __memzero(&uStack_90,0x14);
  if (99 < param_3) {
    param_3 = 100;
  }
  __memzero(acStack_7c);
  uVar3 = *(uint *)(((uint)auStack_98 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    uVar3 = arm_copy_from_user(acStack_7c,param_2,param_3);
  }
  else {
    uVar3 = param_3;
  }
  if (uVar3 != 0) {
    __memzero(acStack_7c + (param_3 - uVar3),uVar3);
    return 0xfffffff2;
  }
  pcVar4 = (char *)&uStack_90;
  pcStack_94 = acStack_7c;
  do {
    pcVar1 = strsep(&pcStack_94," ");
    pcVar5 = pcVar4 + 4;
    if (pcVar1 == (char *)0x0) break;
    kstrtouint(pcVar1,0,pcVar4);
    pcVar4 = pcVar5;
  } while (acStack_7c != pcVar5);
  switch(uStack_90) {
  case 0:
    iVar2 = sp_power_cfg(uStack_8c,uStack_88);
    break;
  case 1:
    iVar2 = Set_Register_Sppsu_fops(uStack_8c);
    break;
  case 2:
    iVar2 = Set_UnRegister_Sppsu_fops(uStack_8c);
    break;
  case 3:
    Show_Sppsu_fops();
    return param_3;
  default:
    printk(&DAT_c074c15c);
    return 0;
  }
  if (iVar2 == 0) {
    return param_3;
  }
  return 0;
}
